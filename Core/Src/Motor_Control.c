/*
 * Motor_Control.c
 *
 *  Created on: Dec 16, 2025
 *      Author: User
 */
#include"variable.h"
#include"stdint.h"
#include"Motor_control.h"
#include"DATA.h"
#define PUMP_FAULT(p)   ((p) == 4 || (p) == 5)

#define PUMP_BYPASS(pump_ad, pump_fault) \
        ((pump_ad != 0) || PUMP_FAULT(pump_fault))

////static uint8_t sel1 = 0, prev1 = 0;
//static uint8_t sel2 = 0, prev2 = 0;
//static uint8_t sel3 = 0, prev3 = 0;
//static uint8_t sel4 = 0, prev4 = 0;
//
//
//static uint8_t fault_latch_A1 = 0;
//static uint8_t fault_latch_B1 = 0;

//uint8_t Voltage_OK(void)
//{
//    return (VOLT_FAULT == 0);
//}
void All_Relays_Reset(void)
{
//    RL_1 = RL_2 = RL_3 = RL_4 = 0;
//    RL_5 = RL_6 = RL_7 = RL_8 = 0;
}

void Rotation_Relay_Task(void)
{
//    if (!Voltage_OK())
//    {
//        All_Relays_Reset();
//        return;
//    }
//  //  Actuator_Rotation_Control_Generic(Actuator1,&RL_12, &RL_11,&PUMP1_ON_OFF, &PUMP2_ON_OFF,PUMP1_AD, PUMP2_AD,PUMP1_FAULT_TYPE, PUMP2_FAULT_TYPE,&PUMP_SHIFT_CHANGE_OVER_TIME_REMAIN,&sel1, &prev1);
// //   Actuator_Rotation_Control_Generic(Actuator2,&RL_10, &RL_4,&PUMP3_ON_OFF, &PUMP4_ON_OFF,PUMP3_AD, PUMP4_AD,PUMP3_FAULT_TYPE, PUMP4_FAULT_TYPE,&PUMP_SHIFT_CHANGE_OVER_TIME_REMAIN,&sel2, &prev2);
////    Actuator_Rotation_Control_Generic(Actuator3,&RL_2, &RL_1,&PUMP5_ON_OFF, &PUMP6_ON_OFF,PUMP5_AD, PUMP6_AD,PUMP5_FAULT_TYPE, PUMP6_FAULT_TYPE,&PUMP_SHIFT_CHANGE_OVER_TIME_REMAIN,&sel3, &prev3);
// //   Actuator_Rotation_Control_Generic(Actuator4,&RL_7, &RL_8,&PUMP7_ON_OFF, &PUMP8_ON_OFF,PUMP7_AD, PUMP8_AD,PUMP7_FAULT_TYPE, PUMP8_FAULT_TYPE,&PUMP_SHIFT_CHANGE_OVER_TIME_REMAIN,&sel4, &prev4);
//    Actuator_Rotation_Control_Generic(
//        Actuator1,
//        &RL_12,
//        &RL_11,
//        &PUMP1_ON_OFF,
//        &PUMP2_ON_OFF,
//        PUMP1_AD,
//        PUMP2_AD,
//        PUMP1_FAULT_TYPE,
//        PUMP2_FAULT_TYPE,
//        &PUMP_SHIFT_CHANGE_OVER_TIME_REMAIN,
//        &sel1,
//        &prev1,
//        &fault_latch_A1,
//        &fault_latch_B1
//    );

}
void Actuator_Rotation_Control_Generic(
    uint8_t  actuator,
    uint16_t *RL_A,
    uint16_t *RL_B,
    uint16_t *PUMP_A_ON,
    uint16_t *PUMP_B_ON,
    uint16_t PUMP_A_AD,
    uint16_t PUMP_B_AD,
    uint16_t PUMP_A_FAULT,
    uint16_t PUMP_B_FAULT,
    uint16_t *delay_remain,
    uint8_t  *sel,
    uint8_t  *prev,
    uint8_t  *fault_latch_A,
    uint8_t  *fault_latch_B)
{
//    uint8_t pA_ok = !PUMP_BYPASS(PUMP_A_AD, PUMP_A_FAULT);
//    uint8_t pB_ok = !PUMP_BYPASS(PUMP_B_AD, PUMP_B_FAULT);
//
//    /* ---------- FAULT OCCURRED WHILE RUNNING ---------- */
//    if (*RL_A && !pA_ok)
//    {
//        /* STOP PUMP */
//        *RL_A = *PUMP_A_ON = 0;
//
//        /* LOAD RESET TIME ONCE */
//        if (*fault_latch_A == 0)
//        {
//            if (PUMP_A_FAULT == 4)          // DRY RUN
//                Dryrun_RESET_DELAY_REMAIN = SET_DRY_RUN_FAULT_RST;
//            else if (PUMP_A_FAULT == 5)     // OVERLOAD
//                OVERLOAD_RESET_DELAY_REMAIN = SET_OVERLLOAD_FAULT_RST;
//
//            *fault_latch_A = 1;
//        }
//
//        *sel = 1;
//        *delay_remain = SET_NEXT_PUMP_ON_DELAY;
//    }
//
//    if (*RL_B && !pB_ok)
//    {
//        *RL_B = *PUMP_B_ON = 0;
//
//        if (*fault_latch_B == 0)
//        {
//            if (PUMP_B_FAULT == 4)
//                Dryrun_RESET_DELAY_REMAIN = SET_DRY_RUN_FAULT_RST;
//            else if (PUMP_B_FAULT == 5)
//                OVERLOAD_RESET_DELAY_REMAIN = SET_OVERLLOAD_FAULT_RST;
//
//            *fault_latch_B = 1;
//        }
//
//        *sel = 0;
//        *delay_remain = SET_NEXT_PUMP_ON_DELAY;
//    }
//
//    /* ---------- CLEAR LATCH WHEN FAULT CLEARS ---------- */
//    if (PUMP_A_FAULT == 0)
//        *fault_latch_A = 0;
//
//    if (PUMP_B_FAULT == 0)
//        *fault_latch_B = 0;
//
//    /* ---------- CHECK RESET DELAY ---------- */
//    uint8_t reset_delay_ok =
//        (Dryrun_RESET_DELAY_REMAIN   == 0) ||
//        (OVERLOAD_RESET_DELAY_REMAIN == 0);
//
//    /* ---------- ACTUATOR ON ---------- */
//    if (actuator && !(*RL_A) && !(*RL_B) && !(*delay_remain) && reset_delay_ok)
//    {
//        if (*sel == 0 && pA_ok)
//            *RL_A = *PUMP_A_ON = 1;
//        else if (*sel == 1 && pB_ok)
//            *RL_B = *PUMP_B_ON = 1;
//        else if (pA_ok)
//            *RL_A = *PUMP_A_ON = 1;
//        else if (pB_ok)
//            *RL_B = *PUMP_B_ON = 1;
//    }
//
//    /* ---------- ACTUATOR OFF ---------- */
//    if (!actuator && *prev)
//    {
//        *RL_A = *RL_B = 0;
//        *PUMP_A_ON = *PUMP_B_ON = 0;
//        *sel ^= 1;
//        *delay_remain = SET_NEXT_PUMP_ON_DELAY;
//    }
//
//    *prev = actuator;
}


//void Actuator_Rotation_Control_Generic( uint8_t  actuator,uint16_t *RL_A, uint16_t *RL_B, uint16_t *PUMP_A_ON, uint16_t *PUMP_B_ON,uint16_t PUMP_A_AD, uint16_t PUMP_B_AD,uint16_t PUMP_A_FAULT, uint16_t PUMP_B_FAULT,uint16_t *delay_remain, uint8_t *sel,uint8_t *prev)
//{
//THIS LOGIC IS WORKINFG PROPRTLY
//    uint8_t pA_ok = !PUMP_BYPASS(PUMP_A_AD, PUMP_A_FAULT);
//    uint8_t pB_ok = !PUMP_BYPASS(PUMP_B_AD, PUMP_B_FAULT);
//
//    /* ---------- FAULT WHILE RUNNING ---------- */
//    if (*RL_A && !pA_ok)
//    {
//        *RL_A = *PUMP_A_ON = 0;
//        *sel = 1;
//        *delay_remain = SET_NEXT_PUMP_ON_DELAY;
//    }
//
//    if (*RL_B && !pB_ok)
//    {
//        *RL_B = *PUMP_B_ON = 0;
//        *sel = 0;
//        *delay_remain = SET_NEXT_PUMP_ON_DELAY;
//    }
//
//    /* ---------- ACTUATOR ON ---------- */
//    if (actuator && !(*RL_A) && !(*RL_B) && !(*delay_remain))
//    {
//        if (*sel == 0 && pA_ok)
//            *RL_A = *PUMP_A_ON = 1;
//        else if (*sel == 1 && pB_ok)
//            *RL_B = *PUMP_B_ON = 1;
//        else if (pA_ok)        /* fallback */
//            *RL_A = *PUMP_A_ON = 1;
//        else if (pB_ok)
//            *RL_B = *PUMP_B_ON = 1;
//    }
//
//    /* ---------- ACTUATOR OFF ---------- */
//    if (!actuator && *prev)
//    {
//        *RL_A = *RL_B = 0;
//        *PUMP_A_ON = *PUMP_B_ON = 0;
//        *sel ^= 1;
//        *delay_remain = SET_NEXT_PUMP_ON_DELAY;
//    }
//
//    *prev = actuator;
//}

//void Actuator1_Rotation_Control(void)
//{
//    static uint8_t prev = 0, sel = 0;
//
//    uint8_t p1_ok = !PUMP_BYPASS(PUMP1_AD, PUMP1_FAULT_TYPE);
//    uint8_t p2_ok = !PUMP_BYPASS(PUMP2_AD, PUMP2_FAULT_TYPE);
//
//    /* Fault while running → OFF + delay */
//    if (RL_1 && !p1_ok)
//        RL_1 = PUMP1_ON_OFF = 0, sel = 1, PUMP_SHIFT_CHANGE_OVER_TIME_REMAIN = SET_NEXT_PUMP_ON_DELAY;
//
//    if (RL_2 && !p2_ok)
//        RL_2 = PUMP2_ON_OFF = 0, sel = 0, PUMP_SHIFT_CHANGE_OVER_TIME_REMAIN = SET_NEXT_PUMP_ON_DELAY;
//
//    /* Actuator ON */
//    if (Actuator1 && !RL_1 && !RL_2 && !PUMP_SHIFT_CHANGE_OVER_TIME_REMAIN)
//    {
//        if (sel == 0 && p1_ok)
//            RL_1 = PUMP1_ON_OFF = 1;
//        else if (sel == 1 && p2_ok)
//            RL_2 = PUMP2_ON_OFF = 1;
//        else if (p1_ok)                 // 🔥 AUTO FALLBACK
//            RL_1 = PUMP1_ON_OFF = 1;
//        else if (p2_ok)
//            RL_2 = PUMP2_ON_OFF = 1;
//    }
//
//    /* Actuator OFF → rotate + delay */
//    if (!Actuator1 && prev)
//        RL_1 = RL_2 = 0,
//        PUMP1_ON_OFF = PUMP2_ON_OFF = 0,
//        sel ^= 1,
//        PUMP_SHIFT_CHANGE_OVER_TIME_REMAIN = SET_NEXT_PUMP_ON_DELAY;
//
//    prev = Actuator1;
//}
//


//void Actuator1_Rotation_Control(void)THIS IS WORKING FOR PUMP CASCADING,PUMP DEACTIVATED AND ACTIVATED ,BOTH PUMP OFF
//{
//    static uint8_t prev = 0;
//    static uint8_t sel  = 0;
//
//    /* Load delay on actuator ON */
//    if (Actuator1 && !prev)
//    {
//        PUMP_SHIFT_CHANGE_OVER_TIME_REMAIN = SET_NEXT_PUMP_ON_DELAY;
//    }
//
//    /* Force OFF on bypass/fault + reload delay */
//    if (RL_1 && PUMP_BYPASS(PUMP1_AD, PUMP1_FAULT_TYPE))
//    {
//        RL_1 = PUMP1_ON_OFF = 0;
//        if (Actuator1)
//            PUMP_SHIFT_CHANGE_OVER_TIME_REMAIN = SET_NEXT_PUMP_ON_DELAY;
//    }
//
//    if (RL_2 && PUMP_BYPASS(PUMP2_AD, PUMP2_FAULT_TYPE))
//    {
//        RL_2 = PUMP2_ON_OFF = 0;
//        if (Actuator1)
//            PUMP_SHIFT_CHANGE_OVER_TIME_REMAIN = SET_NEXT_PUMP_ON_DELAY;
//    }
//
//    /* Actuator ON after delay */
//    if (Actuator1 && PUMP_SHIFT_CHANGE_OVER_TIME_REMAIN == 0)
//    {
//        /* Switch selection if current pump invalid */
//        if ((sel == 0 && PUMP_BYPASS(PUMP1_AD, PUMP1_FAULT_TYPE)) ||
//            (sel == 1 && PUMP_BYPASS(PUMP2_AD, PUMP2_FAULT_TYPE)))
//        {
//            sel ^= 1;
//            PUMP_SHIFT_CHANGE_OVER_TIME_REMAIN = SET_NEXT_PUMP_ON_DELAY;
//        }
//
//        /* Start next pump */
//        if (!RL_1 && !RL_2)
//        {
//            if (sel == 0 && !PUMP_BYPASS(PUMP1_AD, PUMP1_FAULT_TYPE))
//                RL_1 = PUMP1_ON_OFF = 1;
//            else if (sel == 1 && !PUMP_BYPASS(PUMP2_AD, PUMP2_FAULT_TYPE))
//                RL_2 = PUMP2_ON_OFF = 1;
//        }
//    }
//
//    /* Actuator OFF */
//    if (!Actuator1 && prev)
//    {
//        RL_1 = RL_2 = 0;
//        PUMP1_ON_OFF = PUMP2_ON_OFF = 0;
//        sel ^= 1;
//    }
//
//    prev = Actuator1;
//}



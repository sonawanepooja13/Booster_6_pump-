/*
 * Motor_control.h
 *
 *  Created on: Dec 16, 2025
 *      Author: User
 */

#ifndef INC_MOTOR_CONTROL_H_
#define INC_MOTOR_CONTROL_H_



#endif /* INC_MOTOR_CONTROL_H_ */
uint8_t Voltage_OK(void);
void All_Relays_Reset(void);
void Rotation_Relay_Task(void);
void Actuator1_Rotation_Control(void);
void Actuator2_Rotation_Control(void);
void Actuator3_Rotation_Control(void);
void Actuator4_Rotation_Control(void);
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
    uint8_t  *fault_latch_B);
//void Actuator_Rotation_Control_Generic( uint8_t  actuator,uint16_t *RL_A, uint16_t *RL_B, uint16_t *PUMP_A_ON, uint16_t *PUMP_B_ON,uint16_t PUMP_A_AD, uint16_t PUMP_B_AD,uint16_t PUMP_A_FAULT, uint16_t PUMP_B_FAULT,uint16_t *delay_remain, uint8_t *sel,uint8_t *prev);



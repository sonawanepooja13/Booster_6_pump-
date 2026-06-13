/*
 * FIRE_PANEL.h
 *
 *  Created on: May 22, 2026
 *      Author: D D
 */

#ifndef INC_FIRE_PANEL_H_
#define INC_FIRE_PANEL_H_





#endif /* INC_FIRE_PANEL_H_ */
//#ifdef FIRE_PANEL
extern uint8_t HYDRANT_PUMP1_STATUS;
extern uint8_t HYDRANT_PUMP1_RELAY_START_TIMER,HYDRANT_PUMP1_RELAY_STOP_TIMER;
extern uint8_t HYDRANT_PUMP1_BUTTON_STATE;

extern uint8_t DIESEL_PUMP1_STATUS;
extern uint8_t DIESEL_PUMP1_START_TIMER;
extern uint8_t DIESEL_PUMP1_STOP_TIMER;


//---------------- SPRINKLER PUMP1 ----------------//

extern uint8_t SPRINKLER_PUMP1_STATUS;
extern uint8_t SPRINKLER_PUMP1_START_TIMER;
extern uint8_t SPRINKLER_PUMP1_STOP_TIMER;


//---------------- JOCKEY PUMP1 ----------------//

extern uint8_t JOCKEY_PUMP1_STATUS;
extern uint8_t JOCKEY_PUMP1_START_TIMER;
extern uint8_t JOCKEY_PUMP1_STOP_TIMER;


//---------------- JOCKEY PUMP2 ----------------//

extern uint8_t JOCKEY_PUMP2_STATUS;
extern uint8_t JOCKEY_PUMP2_START_TIMER;
extern uint8_t JOCKEY_PUMP2_STOP_TIMER;


//---------------- TERRACE BOOSTER PUMP1 ----------------//

extern uint8_t TERRACE_BOOSTER_PUMP1_STATUS;
extern uint8_t TERRACE_BOOSTER_PUMP1_START_TIMER;
extern uint8_t TERRACE_BOOSTER_PUMP1_STOP_TIMER;

void Hydrant_PUMP1_ON_COMMAND(void);
void Hydrant_PUMP1_OFF_COMMAND(void);
void Hydrant_Pump1_Second_function(void);
void HYDRANT_PUMP1(void);

//---------------- SPRINKLER PUMP1 ----------------//

void Sprinkler_PUMP1_ON_COMMAND(void);

void Sprinkler_PUMP1_OFF_COMMAND(void);

void Sprinkler_Pump1_Second_function(void);

void SPRINKLER_PUMP1(void);


//---------------- JOCKEY PUMP1 ----------------//

void Jockey_PUMP1_ON_COMMAND(void);

void Jockey_PUMP1_OFF_COMMAND(void);

void Jockey_Pump1_Second_function(void);

void JOCKEY_PUMP1(void);


//---------------- JOCKEY PUMP2 ----------------//

void Jockey_PUMP2_ON_COMMAND(void);

void Jockey_PUMP2_OFF_COMMAND(void);

void Jockey_Pump2_Second_function(void);

void JOCKEY_PUMP2(void);


//---------------- TERRACE BOOSTER PUMP1 ----------------//

void Terrace_Booster_PUMP1_ON_COMMAND(void);

void Terrace_Booster_PUMP1_OFF_COMMAND(void);

void Terrace_Booster_Pump1_Second_function(void);

void TERRACE_BOOSTER_PUMP1(void);


//---------------- DIESEL PUMP1 ----------------//

void Diesel_PUMP1_ON_COMMAND(void);

void Diesel_PUMP1_OFF_COMMAND(void);

void Diesel_Pump1_Second_function(void);

void DIESEL_PUMP1(void);
//#endif

/*
 * Standard.h
 *
 *  Created on: Sep 9, 2022
 *      Author: ADHANET-PLC
 */

#ifndef INC_STANDARD_H_
#define INC_STANDARD_H_



#endif /* INC_STANDARD_H_ */


unsigned char str_cmp(const unsigned char *msgnum_arr,const char msg[]);


void int_to_ascii_scrial_dot(unsigned int num);
unsigned char ascii_to_char(unsigned char *s);
void int_to_ascii(unsigned int num,unsigned char *s);
unsigned int ascii_to_int(unsigned char *s);
void int_to_ascii_scrial(unsigned int num);
void int_to_ascii_display(unsigned int num);
void enter(void);
unsigned int ascii_to_int_YN_dot(unsigned char *s);

void int_to_ascii_scrial_2(unsigned int num);
void int_to_ascii_scrial_dot_2(unsigned int num);

void disp_volt(unsigned char d_loc,unsigned int x);
void disp_current(unsigned char d_loc,unsigned int x);
void disp_time(unsigned char d_loc,unsigned int x);
void time_convertion(unsigned char d_loc,unsigned int time);
void display_delay_time(unsigned char d_loc,unsigned int i);
void disp_3DIGIT_VAL(unsigned char d_loc,unsigned int x);


void disp_volt_scrol(unsigned char d_loc,unsigned int x);
void disp_3DIGIT_VAL_scrol(unsigned char d_loc,unsigned int x);
void disp_current_scrol(unsigned char d_loc,unsigned int x);
void disp_5DIGIT_VAL(unsigned char d_loc,unsigned int x);
void time_convertion_screen(unsigned char d_loc,unsigned int time);

void disp_1DIGIT_VAL(unsigned char d_loc,unsigned char x);

void disp_4DIGIT_VAL(unsigned char d_loc,unsigned int x);

void scrial_bit_huart3(unsigned char *x);
void scrial_bit_huart3_const(const unsigned char *x);

void TransStr(unsigned char  *str);
void TransStr_const(const unsigned char *str);
void scrial_bit_huart_name(uint8_t *x);
void scrial_bit_huart_name_const(const unsigned char *x);

void single_bit(uint8_t *x);
void VFD_Shifter(void);

/*
void scrial_bit_huart1(unsigned char *x);
void scrial_bit_huart1_const(const unsigned char *x);
void TransStr1(unsigned char *str);
void TransStr1_const(const unsigned char *str);


void scrial_bit_huart_name1(unsigned char *x);
void scrial_bit_huart_name1_const(const unsigned char *x);

*/


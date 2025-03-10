/*
 * File: final_pedal_sensors.c
 *
 * Code generated for Simulink model 'final_pedal_sensors'.
 *
 * Model version                  : 1.2
 * Simulink Coder version         : 24.1 (R2024a) 19-Nov-2023
 * C/C++ source code generated on : Mon Mar 10 00:52:22 2025
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex-M
 * Code generation objectives:
 *    1. Execution efficiency
 *    2. RAM efficiency
 * Validation result: Not run
 */

#include "final_pedal_sensors.h"

/* External inputs (root inport signals with default storage) */
ExtU rtU;

/* External outputs (root outports fed by signals with default storage) */
ExtY rtY;

/* Real-time model */
static RT_MODEL rtM_;
RT_MODEL *const rtM = &rtM_;

/* Model step function */
void final_pedal_sensors_step(void)
{
  /* Outport: '<Root>/OutVOLt1' incorporates:
   *  Constant: '<S1>/Constant'
   *  Gain: '<S1>/Gain'
   *  Inport: '<Root>/pedal_acceleration_sens_1'
   *  Sum: '<S1>/Add'
   */
  rtY.OutVOLt1 = 4.0 * rtU.pedal_acceleration_sens_1 + 0.5;
}

/* Model initialize function */
void final_pedal_sensors_initialize(void)
{
  /* (no initialization code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */

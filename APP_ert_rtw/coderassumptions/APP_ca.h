/*
 * File: APP_ca.h
 *
 * Abstract: Tests assumptions in the generated code.
 */

#ifndef APP_CA_H
#define APP_CA_H

/* preprocessor validation checks */
#include "APP_ca_preproc.h"
#include "coder_assumptions_hwimpl.h"

/* variables holding test results */
extern CA_HWImpl_TestResults CA_APP_HWRes;
extern CA_PWS_TestResults CA_APP_PWSRes;

/* variables holding "expected" and "actual" hardware implementation */
extern const CA_HWImpl CA_APP_ExpHW;
extern CA_HWImpl CA_APP_ActHW;

/* entry point function to run tests */
void APP_caRunTests(void);

#endif                                 /* APP_CA_H */

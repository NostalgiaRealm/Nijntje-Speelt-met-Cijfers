
/* ==== FUN_00405adc @ 00405adc ==== 
 * signature: undefined __register FUN_00405adc(int param_1)
 * body: 00405adc-00405b39
 */

void FUN_00405adc(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = DAT_00482038;
  if ((DAT_00482038 != (int *)0x0) && (DAT_00482038[1] == param_1)) {
    DAT_00482038 = (int *)*DAT_00482038;
    FUN_004026fc((int)piVar2);
    return;
  }
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return;
    }
    piVar1 = (int *)*piVar2;
    if ((piVar1 != (int *)0x0) && (piVar1[1] == param_1)) break;
    piVar2 = (int *)*piVar2;
  }
  *piVar2 = *piVar1;
  FUN_004026fc((int)piVar1);
  return;
}



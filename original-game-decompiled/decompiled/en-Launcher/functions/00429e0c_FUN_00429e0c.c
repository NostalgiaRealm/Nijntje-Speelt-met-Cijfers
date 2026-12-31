
/* ==== FUN_00429e0c @ 00429e0c ==== 
 * signature: undefined __register FUN_00429e0c(int * param_1, char param_2)
 * body: 00429e0c-00429e39
 */

void FUN_00429e0c(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 1));
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}




/* ==== FUN_00419c9a @ 00419c9a ==== 
 * signature: undefined __register FUN_00419c9a(int * param_1, char param_2)
 * body: 00419c9a-00419c9b
 */

void FUN_00419c9a(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  if (-1 < piVar1[1]) {
    FUN_00408a40((HANDLE)piVar1[1]);
  }
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}



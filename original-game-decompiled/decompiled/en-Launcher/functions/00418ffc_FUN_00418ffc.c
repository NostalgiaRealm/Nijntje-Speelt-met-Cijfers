
/* ==== FUN_00418ffc @ 00418ffc ==== 
 * signature: undefined __register FUN_00418ffc(int * param_1, char param_2)
 * body: 00418ffc-00419055
 */

void FUN_00418ffc(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  piVar1[8] = 0;
  piVar1[9] = 0;
  piVar1[10] = 0;
  piVar1[0xb] = 0;
  FUN_00418298(piVar1,extraout_DL & 0xfc);
  if (piVar1[5] != 0) {
    FUN_00404c9c((int *)piVar1[4],"\x0e\vTStringItem\b",piVar1[5]);
  }
  piVar1[5] = 0;
  (**(code **)(*piVar1 + 0x28))(piVar1,0);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}



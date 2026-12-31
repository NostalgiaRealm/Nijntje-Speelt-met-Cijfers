
/* ==== FUN_00442b00 @ 00442b00 ==== 
 * signature: undefined __register FUN_00442b00(int * param_1, char param_2)
 * body: 00442b00-00442b4d
 */

void FUN_00442b00(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_00403478((int *)piVar1[0xd]);
  while (0 < (int)((undefined4 *)piVar1[0xc])[2]) {
    piVar2 = (int *)FUN_00417af8((undefined4 *)piVar1[0xc]);
    FUN_00403478(piVar2);
  }
  FUN_00403478((int *)piVar1[0xc]);
  FUN_0041d5c0(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}



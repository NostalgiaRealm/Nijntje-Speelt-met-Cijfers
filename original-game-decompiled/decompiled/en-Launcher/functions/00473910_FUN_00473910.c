
/* ==== FUN_00473910 @ 00473910 ==== 
 * signature: undefined __register FUN_00473910(int * param_1, char param_2)
 * body: 00473910-0047393c
 */

void FUN_00473910(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_00403478((int *)piVar1[0xe]);
  FUN_0041d5c0(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}



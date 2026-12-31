
/* ==== FUN_00472a74 @ 00472a74 ==== 
 * signature: undefined __register FUN_00472a74(int * param_1, char param_2)
 * body: 00472a74-00472ab6
 */

void FUN_00472a74(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  while( true ) {
    iVar2 = FUN_00472ab8((int)piVar1);
    if (iVar2 < 1) break;
    FUN_00472a44((int)piVar1,0);
  }
  FUN_00403478((int *)piVar1[1]);
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}




/* ==== FUN_00437114 @ 00437114 ==== 
 * signature: undefined __register FUN_00437114(int * param_1, int param_2)
 * body: 00437114-00437154
 */

void FUN_00437114(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  
  piVar1 = FUN_0044d56c(param_1);
  if ((piVar1 == (int *)0x0) || (param_1 == piVar1)) {
    uVar2 = FUN_00437dd8((int)param_1,0xb043,*(undefined4 *)(param_2 + 4),
                         *(undefined4 *)(param_2 + 8));
    *(undefined4 *)(param_2 + 0xc) = uVar2;
  }
  else {
    FUN_00403674(piVar1,param_2,extraout_ECX);
  }
  return;
}




/* ==== FUN_0042ac58 @ 0042ac58 ==== 
 * signature: undefined4 __register FUN_0042ac58(int param_1, int * param_2)
 * body: 0042ac58-0042ac7f
 */

undefined4 FUN_0042ac58(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  
  uVar1 = 0;
  if ((*param_2 == DAT_00484a70) && (*(int *)(param_1 + 0x38) != 0)) {
    FUN_00456858(*(int *)PTR_DAT_00483a70,*(undefined4 *)(param_1 + 0x38));
    uVar1 = CONCAT31((int3)((uint)extraout_ECX >> 8),1);
  }
  return uVar1;
}




/* ==== FUN_004274c2 @ 004274c2 ==== 
 * signature: undefined __register FUN_004274c2(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004274c2-004274c3
 */

void FUN_004274c2(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_14 [2];
  short sStack_12;
  ushort uStack_10;
  undefined1 auStack_c [4];
  
  iVar1 = *(int *)(param_1 + 0x28);
  if ((*(int *)(iVar1 + 8) == 0) && (*(int **)(iVar1 + 0xc) != (int *)0x0)) {
    FUN_00419670(*(int **)(iVar1 + 0xc),param_2,param_3,0,0);
    uVar2 = 0x4274f3;
    FUN_0041987c(*(int **)(iVar1 + 0xc),auStack_14,6);
    if (sStack_12 != 0) {
      if (sStack_12 == 1) {
        uVar2 = 6;
        FUN_0042275c(*(int **)(iVar1 + 0xc),auStack_c,(uint)uStack_10,(int *)(iVar1 + 0x10),
                     (int *)(param_1 + 0x2c));
      }
      else {
        uVar2 = 0x42752f;
        FUN_00421c08();
      }
    }
    *(undefined4 *)(iVar1 + 8) = uVar2;
  }
  return;
}



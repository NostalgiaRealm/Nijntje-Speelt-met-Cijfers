
/* ==== FUN_004168e8 @ 004168e8 ==== 
 * signature: undefined4 __register FUN_004168e8(int param_1, int param_2)
 * body: 004168e8-0041692a
 */

undefined4 FUN_004168e8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_14;
  
  local_14 = 1;
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(iVar1 + 8);
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      iVar1 = FUN_00417a10(*(undefined4 **)(param_1 + 0xc),iVar3);
      iVar1 = thunk_FUN_004036a8(param_2,iVar1);
      if ((char)iVar1 != '\0') goto LAB_00416922;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  local_14 = 0;
LAB_00416922:
  return CONCAT31((int3)((uint)iVar1 >> 8),local_14);
}



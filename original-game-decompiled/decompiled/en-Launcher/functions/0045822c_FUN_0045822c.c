
/* ==== FUN_0045822c @ 0045822c ==== 
 * signature: undefined __register FUN_0045822c(int param_1)
 * body: 0045822c-00458318
 */

void FUN_0045822c(int param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 local_1c [3];
  int local_10;
  
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x14) != 0)) {
    DVar2 = GetTickCount();
    iVar3 = *(int *)(iVar1 + 0x20);
    if ((499 < (int)(DVar2 - iVar3)) && (*(DWORD *)(iVar1 + 0x20) = DVar2, iVar3 != 0)) {
      if (*(int *)(param_1 + 0x10) == 0) {
        FUN_004165dc(0,0,0,local_1c,0);
      }
      else {
        FUN_004165dc(0,*(undefined4 *)(iVar1 + 0x24),*(undefined4 *)(param_1 + 0x70),local_1c,
                     *(undefined4 *)(param_1 + 0x8c));
        if (local_10 < *(int *)(iVar1 + 0x24)) {
          local_10 = *(int *)(param_1 + 0x74);
        }
      }
      iVar3 = FUN_00402b2c();
      if (iVar3 != *(int *)(iVar1 + 0x1c)) {
        *(int *)(iVar1 + 0x1c) = iVar3;
        if (*(int *)(param_1 + 0x10) != 0) {
          *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_1 + 0x8c);
        }
        FUN_00403674(*(int **)(iVar1 + 0x14),*(int **)(iVar1 + 0x14),
                     CONCAT31((int3)((uint)extraout_ECX >> 8),1));
      }
    }
  }
  return;
}



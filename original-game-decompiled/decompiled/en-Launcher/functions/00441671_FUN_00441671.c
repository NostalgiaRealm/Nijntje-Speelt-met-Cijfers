
/* ==== FUN_00441671 @ 00441671 ==== 
 * signature: undefined __register FUN_00441671(void)
 * body: 00441671-00441673
 */

void FUN_00441671(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_stack_00000004;
  
  piVar3 = (int *)(in_stack_00000004 + -4);
  iVar1 = *(int *)(*piVar3 + 0x18);
  iVar2 = *(int *)(*piVar3 + 0x60);
  if (*(char *)(*(int *)(iVar2 + 0x14) + 0x10) == '\x01') {
    iVar2 = FUN_0043f220(iVar2,'\x01');
    if (*(int *)(*piVar3 + 0x54) <= iVar2 + iVar1) {
      *(int *)(*piVar3 + 0x54) = iVar2 + iVar1;
    }
    iVar2 = FUN_00441368(*piVar3,*(int *)(*piVar3 + 0x60));
    if (iVar2 - iVar1 <= *(int *)(*piVar3 + 0x54)) {
      *(int *)(*piVar3 + 0x54) = iVar2 - iVar1;
    }
  }
  else {
    iVar2 = FUN_0043f220(iVar2,'\x02');
    if (*(int *)(*piVar3 + 0x50) <= iVar2 + iVar1) {
      *(int *)(*piVar3 + 0x50) = iVar2 + iVar1;
    }
    iVar2 = FUN_00441368(*piVar3,*(int *)(*piVar3 + 0x60));
    if (iVar2 - iVar1 <= *(int *)(*piVar3 + 0x50)) {
      *(int *)(*piVar3 + 0x50) = iVar2 - iVar1;
    }
  }
  return;
}



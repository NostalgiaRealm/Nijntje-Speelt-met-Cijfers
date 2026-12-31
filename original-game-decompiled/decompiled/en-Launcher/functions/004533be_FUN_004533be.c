
/* ==== FUN_004533be @ 004533be ==== 
 * signature: undefined4 __register FUN_004533be(void)
 * body: 004533be-004533bf
 */

undefined4 FUN_004533be(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_stack_00000004;
  
  iVar3 = *(int *)(*(int *)(in_stack_00000004 + -4) + 0x2f0);
  if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 8), -1 < iVar3 + -1)) {
    iVar4 = 0;
    do {
      iVar1 = FUN_00417a10(*(undefined4 **)(*(int *)(in_stack_00000004 + -4) + 0x2f0),iVar4);
      uVar2 = FUN_00442d10(iVar1,*(int *)(in_stack_00000004 + -8));
      if ((char)uVar2 != '\0') {
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 0;
}



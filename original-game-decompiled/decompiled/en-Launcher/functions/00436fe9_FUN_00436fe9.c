
/* ==== FUN_00436fe9 @ 00436fe9 ==== 
 * signature: undefined1 __register FUN_00436fe9(void)
 * body: 00436fe9-00436feb
 */

undefined1 FUN_00436fe9(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  BOOL BVar4;
  int in_stack_00000004;
  RECT RStack_28;
  tagRECT tStack_15;
  undefined1 uStack_5;
  
  uStack_5 = 1;
  puVar1 = *(undefined4 **)(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x30) + 0x198);
  iVar2 = FUN_00417a6c((int)puVar1,*(int *)(in_stack_00000004 + -4));
  do {
    do {
      if (iVar2 < 1) {
        return 0;
      }
      iVar2 = iVar2 + -1;
      iVar3 = FUN_00417a10(puVar1,iVar2);
    } while ((*(char *)(iVar3 + 0x57) == '\0') || ((*(byte *)(iVar3 + 0x50) & 0x40) == 0));
    FUN_004365e0(iVar3,&RStack_28.left);
    IntersectRect(&tStack_15,(RECT *)(in_stack_00000004 + -0x14),&RStack_28);
    BVar4 = EqualRect(&tStack_15,(RECT *)(in_stack_00000004 + -0x14));
  } while (BVar4 == 0);
  return uStack_5;
}



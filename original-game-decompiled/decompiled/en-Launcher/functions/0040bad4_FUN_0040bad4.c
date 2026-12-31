
/* ==== FUN_0040bad4 @ 0040bad4 ==== 
 * signature: undefined __register FUN_0040bad4(void)
 * body: 0040bad4-0040bb38
 */

void FUN_0040bad4(void)

{
  uint uVar1;
  int extraout_ECX;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  char *in_stack_00000004;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  byte *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  for (iVar2 = 1; *(int *)(iVar2 * 4 + 0x48476c) != -1; iVar2 = iVar2 + 1) {
    if (iVar2 == 7) goto LAB_0040bb23;
  }
  FUN_004043c0((int *)&local_8,in_stack_00000004);
  uVar1 = FUN_00408720(local_8,0,extraout_ECX);
  *(uint *)(iVar2 * 4 + 0x48476c) = uVar1;
LAB_0040bb23:
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040bb40;
  pcStack_18 = (code *)0x40bb38;
  FUN_004041c8((int *)&local_8);
  return;
}



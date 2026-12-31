
/* ==== FUN_00456372 @ 00456372 ==== 
 * signature: undefined __register FUN_00456372(undefined4 param_1, undefined4 param_2, uint param_3)
 * body: 00456372-00456395
 */

void FUN_00456372(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack_c;
  code *pcStack_8;
  
  if (*(char *)(*(int *)(unaff_EBP - 4) + 0x9c) != '\0') {
    *in_FS_OFFSET = in_stack_00000000;
    *(undefined1 *)(*(int *)(unaff_EBP - 4) + 0xa5) = 0;
    return;
  }
  pcStack_8 = thunk_FUN_00403918;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  FUN_00456124(*(int *)(unaff_EBP - 4),param_2,param_3);
  *in_FS_OFFSET = uStack_c;
  FUN_00456372(0,uStack_c,unaff_EBP);
  return;
}




/* ==== FUN_00405b81 @ 00405b81 ==== 
 * signature: undefined __register FUN_00405b81(void)
 * body: 00405b81-00405b95
 */

void FUN_00405b81(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  
  *(undefined4 *)(unaff_EBP + -8) = **(undefined4 **)(unaff_EBP + -8);
  if (*(int *)(unaff_EBP + -8) == 0) {
    return;
  }
  pcStack_8 = thunk_FUN_00403918;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  (**(code **)(*(int *)(unaff_EBP + -8) + 4))(*(undefined4 *)(unaff_EBP + -4));
  *in_FS_OFFSET = uStack_c;
  FUN_00405b81();
  return;
}



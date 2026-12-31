
/* ==== FUN_0044e474 @ 0044e474 ==== 
 * signature: undefined __register FUN_0044e474(int param_1)
 * body: 0044e474-0044e55e;0044e566-0044e568
 */

void FUN_0044e474(int param_1)

{
  bool bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x218) == '\0') {
    puStack_c = (undefined1 *)0x44e493;
    local_8 = param_1;
    bVar1 = FUN_0043d6e4(param_1);
    if (bVar1) {
      pcStack_10 = thunk_FUN_00403bcc;
      uStack_14 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_14;
      *(undefined1 *)(local_8 + 0x218) = 1;
      puStack_c = &stack0xfffffffc;
      bVar1 = FUN_0044da14(*(int *)(local_8 + 0x20c));
      if (bVar1) {
        FUN_0044e080(*(int *)(local_8 + 0x208));
        FUN_0044e080(*(int *)(local_8 + 0x20c));
      }
      else {
        bVar1 = FUN_0044da14(*(int *)(local_8 + 0x208));
        if (bVar1) {
          FUN_0044e080(*(int *)(local_8 + 0x20c));
          FUN_0044e080(*(int *)(local_8 + 0x208));
        }
        else {
          FUN_0044e080(*(int *)(local_8 + 0x20c));
          FUN_0044e080(*(int *)(local_8 + 0x208));
        }
      }
      *in_FS_OFFSET = uStack_14;
      *(undefined1 *)(local_8 + 0x218) = 0;
      return;
    }
  }
  return;
}



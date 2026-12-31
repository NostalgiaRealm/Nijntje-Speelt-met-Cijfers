
/* ==== FUN_004500d5 @ 004500d5 ==== 
 * signature: undefined __register FUN_004500d5(int * param_1)
 * body: 004500d5-00450154;0045015c-0045015e
 */

void FUN_004500d5(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int *local_8;
  
  puStack_c = &stack0xfffffffc;
  if ((char)param_1[0x91] == '\0') {
    *(undefined1 *)(param_1 + 0x91) = 1;
    pcStack_10 = thunk_FUN_00403bcc;
    uStack_14 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_14;
    local_8 = param_1;
    if ((char)param_1[0x18] != '\0') {
      if (param_1[0xc] == 0) {
        puStack_c = &stack0xfffffffc;
        (**(code **)(*param_1 + 0x70))(param_1,*(undefined1 *)(DAT_00484be0 + 0x34));
      }
      else {
        (**(code **)(*param_1 + 0x70))(param_1,*(undefined1 *)(param_1[0xc] + 0x5f));
      }
      (**(code **)(*local_8 + 0x6c))(local_8,1);
    }
    *in_FS_OFFSET = uStack_14;
    *(undefined1 *)(local_8 + 0x91) = 0;
    return;
  }
  return;
}



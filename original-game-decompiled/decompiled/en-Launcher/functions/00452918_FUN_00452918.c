
/* ==== FUN_00452918 @ 00452918 ==== 
 * signature: undefined __register FUN_00452918(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00452918-0045293b
 */

void FUN_00452918(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  
  pcStack_8 = thunk_FUN_00403918;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  FUN_00403674(*(int **)(unaff_EBP + -4),param_2,param_3);
  *in_FS_OFFSET = uStack_c;
  FUN_00452953();
  return;
}



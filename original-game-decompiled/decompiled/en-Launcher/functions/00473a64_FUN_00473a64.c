
/* ==== FUN_00473a64 @ 00473a64 ==== 
 * signature: undefined __register FUN_00473a64(char * param_1, undefined2 param_2)
 * body: 00473a64-00473a90
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00473a64(char *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [8];
  
  *param_1 = *param_1 + '\x01';
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  in(param_2);
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484c28 = _DAT_00484c28 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



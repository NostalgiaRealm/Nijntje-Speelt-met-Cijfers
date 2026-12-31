
/* ==== FUN_0041799c @ 0041799c ==== 
 * signature: undefined __register FUN_0041799c(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 0041799c-004179e3
 */

void FUN_0041799c(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  byte *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_004060dc(param_2,(int *)&local_8);
  FUN_00417964(&PTR_FUN_0041566c,local_8,param_3);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004179eb;
  pcStack_18 = (code *)0x4179e3;
  FUN_004041c8((int *)&local_8);
  return;
}



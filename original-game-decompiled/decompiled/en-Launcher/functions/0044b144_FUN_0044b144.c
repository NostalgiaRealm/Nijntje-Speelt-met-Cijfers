
/* ==== FUN_0044b144 @ 0044b144 ==== 
 * signature: undefined __register FUN_0044b144(undefined4 * param_1, undefined4 * param_2)
 * body: 0044b144-0044b19c
 */

void FUN_0044b144(undefined4 *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_c;
  undefined *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  local_c = (undefined *)0x0;
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_0044b04c(param_2,(int *)&local_8);
  puVar1 = local_8;
  FUN_0044b04c(param_1,(int *)&local_c);
  FUN_00408470(local_c,puVar1);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0044b1a4;
  pcStack_1c = (code *)0x44b19c;
  FUN_004041ec((int *)&local_c,2);
  return;
}



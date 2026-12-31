
/* ==== FUN_0044d4fc @ 0044d4fc ==== 
 * signature: undefined __register FUN_0044d4fc(undefined4 param_1, int param_2)
 * body: 0044d4fc-0044d559
 */

void FUN_0044d4fc(undefined4 param_1,int param_2)

{
  char *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  char *local_c;
  char *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  local_c = (char *)0x0;
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_0044b0e0(param_2,(int *)&local_8);
  pcVar1 = local_8;
  FUN_004043b0((int *)&local_c,param_1);
  FUN_00408320(local_c,pcVar1);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0044d561;
  pcStack_1c = (code *)0x44d559;
  FUN_004041ec((int *)&local_c,2);
  return;
}



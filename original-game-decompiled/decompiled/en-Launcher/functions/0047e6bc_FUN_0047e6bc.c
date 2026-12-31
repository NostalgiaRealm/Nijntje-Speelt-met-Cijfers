
/* ==== FUN_0047e6bc @ 0047e6bc ==== 
 * signature: undefined __register FUN_0047e6bc(int param_1)
 * body: 0047e6bc-0047e719
 */

void FUN_0047e6bc(int param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_c;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = 0;
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (*(char *)(param_1 + 0x20) == '\0') {
    cVar1 = FUN_0047e72c(param_1,(int *)&local_8);
    if (cVar1 != '\0') {
      FUN_0047e790(param_1,local_8,&local_c);
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0047e721;
  pcStack_1c = (code *)0x47e719;
  FUN_004041ec(&local_c,2);
  return;
}



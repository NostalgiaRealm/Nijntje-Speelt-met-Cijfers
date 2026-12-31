
/* ==== FUN_00452c80 @ 00452c80 ==== 
 * signature: undefined __register FUN_00452c80(int * param_1)
 * body: 00452c80-00452ceb
 */

void FUN_00452c80(int *param_1)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  char local_9;
  int *local_8;
  
  puStack_1c = &stack0xfffffffc;
  pcStack_20 = thunk_FUN_00403918;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_9 = '\0';
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0xe4))();
  if (cVar1 != '\0') {
    local_9 = '\x01';
    FUN_00403674(local_8,&local_9,extraout_ECX);
  }
  if (local_9 == '\0') {
    local_8[0x93] = 0;
  }
  else if (local_9 == '\x02') {
    FUN_00452db4(local_8);
  }
  *in_FS_OFFSET = uStack_24;
  FUN_00452d0e();
  return;
}



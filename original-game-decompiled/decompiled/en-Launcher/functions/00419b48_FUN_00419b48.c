
/* ==== FUN_00419b48 @ 00419b48 ==== 
 * signature: undefined __register FUN_00419b48(int * param_1, char param_2, undefined * param_3, undefined4 param_4, ushort param_5)
 * body: 00419b48-00419c70
 */

void FUN_00419b48(int *param_1,char param_2,undefined *param_3,undefined4 param_4,ushort param_5)

{
  int iVar1;
  DWORD DVar2;
  HANDLE pvVar3;
  undefined *extraout_ECX;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffa8;
  code *pcStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  undefined4 in_stack_ffffffbc;
  undefined4 in_stack_ffffffc0;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined1 local_14;
  int local_10;
  undefined1 local_c;
  undefined1 local_5;
  
  local_24 = 0;
  local_28 = 0;
  local_1c = 0;
  local_20 = 0;
  local_5 = 0;
  if (param_2 != '\0') {
    puStack_48 = (undefined1 *)0x419b6b;
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffbc,in_stack_ffffffc0);
    param_3 = extraout_ECX;
    local_5 = extraout_DL;
  }
  pcStack_4c = thunk_FUN_00403bcc;
  pcStack_50 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_50;
  if (param_5 == 0xffff) {
    puStack_48 = &stack0xfffffffc;
    iVar1 = FUN_004089a8(param_3);
    FUN_00419a40(param_1,'\0',iVar1);
    if (param_1[1] < 0) {
      FUN_00408f18(param_3,&local_1c);
      local_18 = local_1c;
      local_14 = 0xb;
      DVar2 = GetLastError();
      FUN_0040b878(DVar2,&local_20);
      local_10 = local_20;
      local_c = 0xb;
      in_stack_ffffffa8 = 1;
      iVar1 = FUN_0040c178((int)&DAT_004151d0,'\x01',(undefined4 *)PTR_PTR_00483bec,1,&local_18);
      FUN_00403c04(iVar1);
    }
  }
  else {
    puStack_48 = &stack0xfffffffc;
    pvVar3 = FUN_0040892c(param_3,(uint)param_5);
    FUN_00419a40(param_1,'\0',(int)pvVar3);
    if (param_1[1] < 0) {
      FUN_00408f18(param_3,&local_24);
      local_18 = local_24;
      local_14 = 0xb;
      DVar2 = GetLastError();
      FUN_0040b878(DVar2,&local_28);
      local_10 = local_28;
      local_c = 0xb;
      in_stack_ffffffa8 = 1;
      iVar1 = FUN_0040c178((int)&DAT_0041522c,'\x01',(undefined4 *)PTR_PTR_00483798,1,&local_18);
      FUN_00403c04(iVar1);
    }
  }
  *in_FS_OFFSET = in_stack_ffffffa8;
  pcStack_50 = FUN_00419c78;
  FUN_004041ec(&local_28,4);
  return;
}




/* ==== FUN_00474544 @ 00474544 ==== 
 * signature: undefined __register FUN_00474544(DWORD param_1, int * param_2, int param_3, char param_4)
 * body: 00474544-004745e4
 */

void FUN_00474544(DWORD param_1,int *param_2,int param_3,char param_4)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  code *pcStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_00403bcc;
  pcStack_28 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_28;
  local_8 = param_3;
  if (param_1 == 0x80020009) {
    DVar4 = param_2[7];
    puStack_20 = &stack0xfffffffc;
    FUN_00404450((int *)&local_c,(LPCWSTR)param_2[1]);
    puVar3 = local_c;
    FUN_00404450((int *)&local_10,(LPCWSTR)param_2[3]);
    iVar1 = param_2[4];
    puVar2 = local_10;
    FUN_00404450((int *)&local_14,(LPCWSTR)param_2[2]);
    iVar1 = FUN_00473d30((int *)FUN_00473ba4,'\x01',local_14,iVar1,puVar2,puVar3,DVar4);
    if (param_4 != '\0') {
      FUN_00404d88(param_2,"\x0e\ftagEXCEPINFO ");
    }
  }
  else {
    puVar3 = (undefined4 *)0x0;
    iVar1 = FUN_00473c60((int *)&DAT_00473b48,'\x01',0,0,param_1);
  }
  if (local_8 != 0) {
    FUN_00403c04(iVar1);
    return;
  }
  FUN_00403c04(iVar1);
  *in_FS_OFFSET = puVar3;
  pcStack_28 = FUN_00474610;
  FUN_004041ec((int *)&local_14,3);
  return;
}



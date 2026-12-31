
/* ==== FUN_00474c54 @ 00474c54 ==== 
 * signature: undefined __register FUN_00474c54(LPCSTR param_1, int * param_2, char param_3)
 * body: 00474c54-00474d6c
 */

void FUN_00474c54(LPCSTR param_1,int *param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14c;
  code *pcStack_148;
  undefined1 *puStack_144;
  undefined4 uStack_140;
  code *pcStack_13c;
  undefined1 *puStack_138;
  int local_128;
  char local_124 [260];
  undefined *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  char local_d;
  int *local_c;
  LPCSTR local_8;
  
  local_128 = 0;
  local_14 = (int *)0x0;
  local_18 = (int *)0x0;
  local_1c = (int *)0x0;
  local_20 = (undefined *)0x0;
  puStack_138 = (undefined1 *)0x474c85;
  local_d = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404678((int)param_1);
  if (local_c != (int *)0x0) {
    *local_c = 0;
  }
  pcStack_13c = thunk_FUN_00403bcc;
  uStack_140 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_140;
  pcStack_148 = thunk_FUN_00403918;
  uStack_14c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14c;
  puStack_144 = &stack0xfffffffc;
  puStack_138 = &stack0xfffffffc;
  FUN_00474944((undefined4 *)local_8,&local_128);
  FUN_00404260((int *)&local_8,local_128);
  FUN_00473dfc((IID *)PTR_DAT_0048381c,(int *)&local_14);
  FUN_00405c5c((int *)&local_18,local_14);
  FUN_00405c5c((int *)&local_1c,local_14);
  FUN_00404a20((BSTR)&local_20,local_8);
  FUN_00404a30(local_20);
  piVar1 = local_1c;
  iVar2 = (**(code **)(*local_1c + 0x14))();
  if (iVar2 == 0) {
    if (local_d != '\0') {
      iVar2 = (**(code **)(*local_18 + 0x4c))();
      if (iVar2 != 0) goto LAB_00474d63;
    }
    iVar2 = (**(code **)(*local_18 + 0x28))();
    if (iVar2 == 0) {
      FUN_004043c0(local_c,local_124);
    }
  }
LAB_00474d63:
  *in_FS_OFFSET = piVar1;
  FUN_00474d79();
  return;
}



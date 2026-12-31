
/* ==== FUN_00436444 @ 00436444 ==== 
 * signature: undefined __register FUN_00436444(int * param_1, int * param_2, undefined4 * param_3)
 * body: 00436444-0043653e
 */

void FUN_00436444(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  undefined4 *extraout_ECX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *local_8;
  
  local_18 = *param_3;
  uStack_14 = param_3[1];
  uStack_10 = param_3[2];
  uStack_c = param_3[3];
  local_8 = param_1;
  if (param_2 != (int *)param_1[0x28]) {
    iVar1 = param_1[0x28];
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x178) != 0)) {
      puStack_28 = (undefined1 *)0x43648a;
      FUN_00417b54(*(int **)(iVar1 + 0x178),(int)param_1);
      param_3 = extraout_ECX;
    }
    if (((param_2 != (int *)0x0) && (param_2 != (int *)0xffffffff)) && (param_2[0x5e] != 0)) {
      puStack_28 = (undefined1 *)0x4364aa;
      FUN_004178b4((int *)param_2[0x5e],(int)local_8);
      param_3 = extraout_ECX_00;
    }
  }
  *(ushort *)(local_8 + 0x15) = *(ushort *)(local_8 + 0x15) | 0x400;
  pcStack_2c = thunk_FUN_00403bcc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  if (param_2 != (int *)0xffffffff) {
    puStack_28 = &stack0xfffffffc;
    FUN_00403674(local_8,param_2,&local_18);
    param_3 = extraout_ECX_01;
  }
  piVar2 = (int *)local_8[0x28];
  if (param_2 != piVar2) {
    if (param_2 == (int *)0xffffffff) {
      local_8[0x28] = 0;
    }
    else {
      local_8[0x28] = (int)param_2;
      if (param_2 != (int *)0x0) {
        FUN_00403674(param_2,local_8,&local_18);
        param_3 = extraout_ECX_02;
      }
    }
    if (piVar2 != (int *)0x0) {
      FUN_00403674(piVar2,local_8,param_3);
    }
  }
  *in_FS_OFFSET = uStack_30;
  *(ushort *)(local_8 + 0x15) = *(ushort *)(local_8 + 0x15) & 0xfbff;
  return;
}



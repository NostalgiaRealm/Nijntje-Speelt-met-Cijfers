
/* ==== FUN_00450ff8 @ 00450ff8 ==== 
 * signature: undefined __register FUN_00450ff8(int * param_1, uint * param_2)
 * body: 00450ff8-00451120
 */

void FUN_00450ff8(int *param_1,uint *param_2)

{
  int *piVar1;
  LRESULT LVar2;
  int iVar3;
  uint *extraout_EDX;
  uint *puVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_d0;
  code *pcStack_cc;
  code *pcStack_c8;
  undefined4 *local_b8;
  uint local_b4 [35];
  uint *local_28;
  uint local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  pcStack_c8 = (code *)&stack0xfffffffc;
  local_b8 = (undefined4 *)0x0;
  pcStack_cc = thunk_FUN_00403bcc;
  uStack_d0 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_d0;
  if ((*(char *)((int)param_1 + 0x22f) == '\x01') && ((*(byte *)(param_1 + 7) & 0x10) == 0)) {
    if ((*(int *)(DAT_00484be0 + 0x44) == 0) ||
       (pcStack_c8 = (code *)&stack0xfffffffc, *(int *)(*(int *)(DAT_00484be0 + 0x44) + 0x254) == 0)
       ) {
      pcStack_c8 = (code *)&stack0xfffffffc;
      FUN_004060dc((undefined4 *)PTR_PTR_00483b10,(int *)&local_b8);
      piVar1 = FUN_0040c080((int *)&DAT_0041560c,'\x01',local_b8);
      FUN_00403c04((int)piVar1);
      param_2 = extraout_EDX;
    }
    local_28 = param_2 + 0x13;
    local_24 = *param_2;
    local_20 = DAT_00484668;
    local_1c = param_2[3];
    local_18 = param_2[4];
    local_14 = param_2[5];
    local_10 = param_2[6];
    local_c = param_2[1];
    local_8 = param_2[8];
    LVar2 = SendMessageA(*(HWND *)(*(int *)(DAT_00484be0 + 0x44) + 0x254),0x220,0,(LPARAM)&local_28)
    ;
    param_1[0x60] = LVar2;
    *(byte *)(param_1 + 0xbd) = *(byte *)(param_1 + 0xbd) | 0x10;
  }
  else {
    puVar4 = local_b4;
    for (iVar3 = 0x23; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *param_2;
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
    }
    local_b4[2] = local_b4[2] & 0xfff7ffff;
    FUN_0043a594((int)param_1,local_b4);
    *(byte *)(param_1 + 0xbd) = *(byte *)(param_1 + 0xbd) & 0xef;
  }
  FUN_00453514(param_1);
  *in_FS_OFFSET = uStack_d0;
  pcStack_c8 = FUN_00451128;
  pcStack_cc = (code *)0x451120;
  FUN_004041c8((int *)&local_b8);
  return;
}



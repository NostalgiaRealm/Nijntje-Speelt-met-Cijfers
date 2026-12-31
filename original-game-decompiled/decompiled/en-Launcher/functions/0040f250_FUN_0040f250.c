
/* ==== FUN_0040f250 @ 0040f250 ==== 
 * signature: undefined __register FUN_0040f250(DWORD param_1)
 * body: 0040f250-0040f494
 */

void FUN_0040f250(DWORD param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_EBX;
  undefined4 *in_FS_OFFSET;
  byte *local_44;
  int local_40;
  undefined4 local_3c;
  undefined1 local_38;
  DWORD local_34;
  undefined1 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 *in_stack_ffffffdc;
  undefined4 *puVar3;
  code *local_1c;
  code *local_18;
  undefined4 *local_14;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_14 = (undefined4 *)&stack0xfffffffc;
  iVar2 = 8;
  do {
    local_8 = (undefined4 *)0x0;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  local_18 = thunk_FUN_00403bcc;
  local_1c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_1c;
  if ((int)param_1 < -0x7ffdfff5) {
    if (param_1 == 0x8002000a) {
      local_14 = (undefined4 *)&stack0xfffffffc;
      FUN_004060dc((undefined4 *)PTR_PTR_00483828,(int *)&local_c);
      piVar1 = FUN_0040c080((int *)&DAT_0040ec74,'\x01',local_c);
      FUN_00403c04((int)piVar1);
      goto LAB_0040f46d;
    }
    if ((int)param_1 < -0x7ffdfffa) {
      if (param_1 == 0x80020005) {
        local_14 = (undefined4 *)&stack0xfffffffc;
        FUN_0040f01c();
        goto LAB_0040f46d;
      }
      if (param_1 == 0x80004001) {
        local_14 = (undefined4 *)&stack0xfffffffc;
        FUN_004060dc((undefined4 *)PTR_PTR_00483a20,(int *)&local_18);
        piVar1 = FUN_0040c080((int *)&DAT_0040eed4,'\x01',(undefined4 *)local_18);
        FUN_00403c04((int)piVar1);
        goto LAB_0040f46d;
      }
      if (param_1 == 0x8000ffff) {
        local_14 = (undefined4 *)&stack0xfffffffc;
        FUN_004060dc((undefined4 *)PTR_PTR_00483824,(int *)&stack0xffffffdc);
        piVar1 = FUN_0040c080((int *)&DAT_0040efa0,'\x01',in_stack_ffffffdc);
        FUN_00403c04((int)piVar1);
        goto LAB_0040f46d;
      }
    }
    else {
      if (param_1 == 0x80020008) {
        local_14 = (undefined4 *)&stack0xfffffffc;
        FUN_004060dc((undefined4 *)PTR_PTR_00483b60,(int *)&local_8);
        piVar1 = FUN_0040c080((int *)&DAT_0040ed3c,'\x01',local_8);
        FUN_00403c04((int)piVar1);
        goto LAB_0040f46d;
      }
      if (param_1 == 0x80020009) {
        local_14 = (undefined4 *)&stack0xfffffffc;
        FUN_0040f10c();
        goto LAB_0040f46d;
      }
    }
  }
  else {
    if (param_1 == 0x8002000b) {
      FUN_004060dc((undefined4 *)PTR_PTR_00483ae0,(int *)&stack0xfffffff0);
      piVar1 = FUN_0040c080((int *)&DAT_0040eda0,'\x01',unaff_EBX);
      FUN_00403c04((int)piVar1);
      goto LAB_0040f46d;
    }
    if (param_1 == 0x8002000d) {
      local_14 = (undefined4 *)&stack0xfffffffc;
      FUN_004060dc((undefined4 *)PTR_PTR_00483bd4,(int *)&local_14);
      piVar1 = FUN_0040c080((int *)&DAT_0040ee04,'\x01',local_14);
      FUN_00403c04((int)piVar1);
      goto LAB_0040f46d;
    }
    if (param_1 == 0x8007000e) {
      local_14 = (undefined4 *)&stack0xfffffffc;
      FUN_004060dc((undefined4 *)PTR_PTR_00483880,(int *)&local_1c);
      piVar1 = FUN_0040c080((int *)&DAT_0040ef38,'\x01',(undefined4 *)local_1c);
      FUN_00403c04((int)piVar1);
      goto LAB_0040f46d;
    }
    if (param_1 == 0x80070057) {
      puVar3 = (undefined4 *)0x40f3e4;
      local_14 = (undefined4 *)&stack0xfffffffc;
      FUN_004060dc((undefined4 *)PTR_PTR_004838a8,(int *)&stack0xffffffe0);
      piVar1 = FUN_0040c080((int *)&DAT_0040ecd8,'\x01',puVar3);
      FUN_00403c04((int)piVar1);
      goto LAB_0040f46d;
    }
  }
  local_3c = *(undefined4 *)PTR_PTR_00483b6c;
  local_38 = 0xb;
  local_30 = 0;
  local_34 = param_1;
  local_14 = (undefined4 *)&stack0xfffffffc;
  FUN_0040b878(param_1,&local_40);
  local_2c = local_40;
  puVar3 = &local_3c;
  in_stack_ffffffdc = (undefined4 *)0x2;
  local_28 = 0x40f459;
  FUN_004060dc((undefined4 *)PTR_PTR_00483968,(int *)&local_44);
  local_28 = 0x40f468;
  iVar2 = FUN_0040c0bc((int)&DAT_00407e10,'\x01',local_44,in_stack_ffffffdc,puVar3);
  local_28 = 0x40f46d;
  FUN_00403c04(iVar2);
LAB_0040f46d:
  *in_FS_OFFSET = in_stack_ffffffdc;
  local_1c = FUN_0040f49c;
  FUN_004041ec((int *)&local_44,2);
  FUN_004041ec((int *)&stack0xffffffdc,8);
  return;
}



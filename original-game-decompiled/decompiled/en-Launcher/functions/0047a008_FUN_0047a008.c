
/* ==== FUN_0047a008 @ 0047a008 ==== 
 * signature: undefined __register FUN_0047a008(int param_1, byte * param_2, undefined4 param_3, uint * param_4, int * param_5, int * param_6)
 * body: 0047a008-0047a2c4
 */

void FUN_0047a008(int param_1,byte *param_2,undefined4 param_3,uint *param_4,int *param_5,
                 int *param_6)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  uint *unaff_EBX;
  uint *unaff_ESI;
  int iVar6;
  uint *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar7;
  byte **ppbVar8;
  uint *puVar9;
  code *pcVar10;
  uint *puVar11;
  int local_14;
  undefined4 *local_10;
  uint *local_c;
  byte *local_8;
  
  puVar11 = (uint *)&stack0xfffffffc;
  local_14 = 4;
  do {
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  LOCK();
  UNLOCK();
  local_c = (uint *)0x0;
  local_8 = param_2;
  FUN_00404678((int)param_2);
  uVar7 = 1;
  pcVar10 = thunk_FUN_00403bcc;
  puVar9 = (uint *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd4;
  bVar1 = true;
  iVar6 = 1;
  FUN_004046e8((int)local_8,1,1,(int *)&stack0xffffffe8);
  FUN_004045d4(unaff_EBX,(uint *)&DAT_0047a2e0);
  if ((bool)uVar7) {
    iVar6 = 2;
  }
  while (bVar1) {
    iVar2 = FUN_00404488((int)local_8);
    if (iVar2 < iVar6) break;
    if (9 < (byte)(local_8[iVar6 + -1] - 0x30)) {
      bVar1 = false;
    }
    iVar6 = iVar6 + 1;
  }
  uVar7 = !bVar1;
  if ((bool)uVar7) {
    FUN_004046e8((int)local_8,1,1,(int *)&stack0xffffffe4);
    FUN_004045d4(unaff_ESI,(uint *)&DAT_0047a2ec);
    if ((bool)uVar7) {
      piVar4 = (int *)&stack0xffffffe0;
      iVar6 = FUN_00404488((int)local_8);
      FUN_004046e8((int)local_8,iVar6,1,piVar4);
      FUN_004045d4(unaff_EDI,(uint *)&DAT_0047a2ec);
      if ((bool)uVar7) {
        ppbVar8 = &local_8;
        iVar6 = FUN_00404488((int)local_8);
        FUN_004046e8((int)local_8,2,iVar6 - 2,(int *)ppbVar8);
        FUN_004041c8((int *)&local_10);
        iVar6 = 1;
        while( true ) {
          iVar2 = FUN_00404488((int)local_8);
          uVar7 = iVar6 == iVar2;
          if (iVar2 < iVar6) break;
          FUN_004046e8((int)local_8,iVar6,2,(int *)&stack0xffffffdc);
          FUN_004045d4(puVar11,(uint *)&DAT_0047a2f8);
          if ((bool)uVar7) {
            iVar6 = iVar6 + 1;
          }
          FUN_004043b0((int *)&stack0xffffffd8,
                       CONCAT31((int3)((uint)local_8 >> 8),local_8[iVar6 + -1]));
          FUN_00404490((int *)&local_10,(undefined4 *)pcVar10);
          iVar6 = iVar6 + 1;
        }
        *(undefined1 *)param_4 = 0x53;
        FUN_0040421c(param_6,local_10);
        param_4 = puVar9;
        goto LAB_0047a2a2;
      }
    }
    iVar6 = FUN_004047cc(".",(char *)local_8);
    if (iVar6 == 0) {
      iVar6 = FUN_00476e6c(*(int *)(param_1 + 0x10),(int)local_8);
      if (iVar6 == -1) {
        *(undefined1 *)param_4 = 0x45;
        param_4 = puVar9;
      }
      else {
        piVar4 = *(int **)(*(int *)(param_1 + 0x10) + 0x24);
        piVar4 = (int *)(**(code **)(*piVar4 + 0x18))(piVar4,iVar6);
        uVar5 = FUN_00403604(piVar4,(int)&DAT_004760bc);
        if ((char)uVar5 == '\0') {
          uVar5 = FUN_00403604(piVar4,(int)&DAT_0047612c);
          if ((char)uVar5 == '\0') {
            uVar5 = FUN_00403604(piVar4,(int)&DAT_004761a4);
            if ((char)uVar5 == '\0') {
              *(undefined1 *)param_4 = 0x4f;
              *param_5 = (int)piVar4;
              param_4 = puVar9;
            }
            else {
              *(undefined1 *)param_4 = 0x4f;
              *param_5 = piVar4[1];
              param_4 = puVar9;
            }
          }
          else {
            *(undefined1 *)param_4 = 0x53;
            FUN_0040421c(param_6,(undefined4 *)piVar4[1]);
            param_4 = puVar9;
          }
        }
        else {
          *(undefined1 *)param_4 = 0x4e;
          *local_c = piVar4[1];
          param_4 = puVar9;
        }
      }
    }
    else {
      FUN_004046e8((int)local_8,1,iVar6 - 1,&local_14);
      uVar5 = FUN_00476e6c(*(int *)(param_1 + 0x10),local_14);
      piVar4 = *(int **)(*(int *)(param_1 + 0x10) + 0x24);
      piVar4 = (int *)(**(code **)(*piVar4 + 0x18))(piVar4,uVar5);
      puVar11 = local_c;
      FUN_004046e8((int)local_8,iVar6 + 1,0x7fffffff,(int *)&stack0xffffffd4);
      FUN_0047b184(param_1,piVar4,param_4,(undefined1 *)param_4,param_5,param_6,(int *)puVar11);
    }
  }
  else {
    *(undefined1 *)param_4 = 0x4e;
    uVar3 = FUN_004086e4(local_8);
    *local_c = uVar3;
    param_4 = puVar9;
  }
LAB_0047a2a2:
  *in_FS_OFFSET = param_4;
  FUN_004041ec((int *)&stack0xffffffd4,8);
  FUN_004041c8((int *)&local_8);
  return;
}



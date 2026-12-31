
/* ==== FUN_0044e582 @ 0044e582 ==== 
 * signature: undefined __register FUN_0044e582(int * param_1, int * param_2)
 * body: 0044e582-0044e583
 */

void FUN_0044e582(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int aiStack_18 [2];
  
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x44))(param_2,&iStack_30);
    iStack_30 = iStack_30 - (uint)*(ushort *)(param_1[0x82] + 0x1a);
    iStack_28 = iStack_28 + (uint)*(ushort *)(param_1[0x82] + 0x1a);
    iStack_2c = iStack_2c - (uint)*(ushort *)(param_1[0x83] + 0x1a);
    iStack_24 = iStack_24 + (uint)*(ushort *)(param_1[0x83] + 0x1a);
    FUN_00436758(param_2,&iStack_30,aiStack_18);
    FUN_00436784(param_1,aiStack_18,&iStack_20);
    iStack_30 = iStack_20;
    iStack_2c = iStack_1c;
    FUN_00436758(param_2,&iStack_28,aiStack_18);
    FUN_00436784(param_1,aiStack_18,&iStack_20);
    iVar1 = iStack_30;
    iStack_28 = iStack_20;
    iStack_24 = iStack_1c;
    if (iStack_30 < 0) {
      FUN_0044ddfc(param_1[0x82],*(int *)(param_1[0x82] + 0xc) + iStack_30);
    }
    else {
      iVar2 = FUN_00436644(param_1);
      iVar3 = iStack_28;
      if (iVar2 < iStack_28) {
        iVar2 = FUN_00436644(param_1);
        if (iVar2 < iVar3 - iVar1) {
          iStack_28 = FUN_00436644(param_1);
          iStack_28 = iStack_28 + iStack_30;
        }
        iVar1 = param_1[0x82];
        iVar3 = FUN_00436644(param_1);
        FUN_0044ddfc(iVar1,(*(int *)(iVar1 + 0xc) + iStack_28) - iVar3);
      }
    }
    iVar1 = iStack_2c;
    if (iStack_2c < 0) {
      FUN_0044ddfc(param_1[0x83],*(int *)(param_1[0x83] + 0xc) + iStack_2c);
    }
    else {
      iVar2 = FUN_00436688(param_1);
      iVar3 = iStack_24;
      if (iVar2 < iStack_24) {
        iVar2 = FUN_00436688(param_1);
        if (iVar2 < iVar3 - iVar1) {
          iStack_24 = FUN_00436688(param_1);
          iStack_24 = iStack_24 + iStack_2c;
        }
        iVar1 = param_1[0x83];
        iVar3 = FUN_00436688(param_1);
        FUN_0044ddfc(iVar1,(*(int *)(iVar1 + 0xc) + iStack_24) - iVar3);
      }
    }
  }
  return;
}



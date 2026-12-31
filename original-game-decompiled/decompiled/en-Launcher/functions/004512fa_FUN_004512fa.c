
/* ==== FUN_004512fa @ 004512fa ==== 
 * signature: int * __register FUN_004512fa(int * param_1, int * param_2)
 * body: 004512fa-004512fb
 */

int * FUN_004512fa(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  HWND pHVar3;
  int *piVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int *piVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  DAT_00482d24 = DAT_00482d24 + 1;
  if (param_1[0x94] == 0) {
    if (param_1 == param_2) {
      param_1[0x88] = 0;
    }
    else {
      param_1[0x88] = (int)param_2;
    }
  }
  *(int **)(DAT_00484be4 + 100) = param_2;
  *(int **)(DAT_00484be4 + 0x68) = param_1;
  puStack_18 = (undefined1 *)0x451353;
  FUN_00417b54(*(int **)(DAT_00484be4 + 0x50),(int)param_1);
  puStack_18 = (undefined1 *)0x451364;
  FUN_00417a8c(*(int **)(DAT_00484be4 + 0x50),0,(int)param_1);
  puStack_18 = (undefined1 *)0x451371;
  uVar2 = FUN_00403604(param_1,(int)&PTR_FUN_0044bf80);
  if ((char)uVar2 == '\0') {
    *(undefined4 *)(DAT_00484be4 + 0x6c) = 0;
  }
  else {
    *(int **)(DAT_00484be4 + 0x6c) = param_1;
    puStack_18 = (undefined1 *)0x45138c;
    FUN_00417b54(*(int **)(DAT_00484be4 + 0x4c),(int)param_1);
    puStack_18 = (undefined1 *)0x45139d;
    FUN_00417a8c(*(int **)(DAT_00484be4 + 0x4c),0,(int)param_1);
  }
  if ((*(byte *)(param_2 + 0x15) & 0x20) != 0) {
    return (int *)0x0;
  }
  *(ushort *)(param_2 + 0x15) = *(ushort *)(param_2 + 0x15) | 0x20;
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  piVar4 = *(int **)(DAT_00484be4 + 0x78);
  puStack_18 = &stack0xfffffffc;
  if (param_1 != piVar4) {
    puStack_18 = &stack0xfffffffc;
    if (piVar4 != (int *)0x0) {
      puStack_18 = &stack0xfffffffc;
      pHVar3 = (HWND)FUN_0043d40c(piVar4);
      *(undefined4 *)(DAT_00484be4 + 0x78) = 0;
      bVar1 = FUN_0044d334(pHVar3,0xb001);
      if (!bVar1) {
        FUN_00403cb0();
        piVar4 = (int *)FUN_0045157f();
        return piVar4;
      }
    }
    *(int **)(DAT_00484be4 + 0x78) = param_1;
    pHVar3 = (HWND)FUN_0043d40c(param_1);
    bVar1 = FUN_0044d334(pHVar3,CONCAT22(extraout_var,0xb000));
    if (!bVar1) {
      FUN_00403cb0();
      piVar4 = (int *)FUN_0045157f();
      return piVar4;
    }
  }
  if (param_1[0x89] == 0) {
    param_1[0x89] = (int)param_1;
  }
  if ((int *)param_1[0x89] != param_2) {
    while ((param_1[0x89] != 0 && (bVar1 = thunk_FUN_00439eed(param_1[0x89],(int)param_2), !bVar1)))
    {
      pHVar3 = (HWND)FUN_0043d40c((int *)param_1[0x89]);
      param_1[0x89] = *(int *)(param_1[0x89] + 0x30);
      bVar1 = FUN_0044d334(pHVar3,CONCAT22(extraout_var_00,0xb01b));
      if (!bVar1) {
        FUN_00403cb0();
        piVar4 = (int *)FUN_0045157f();
        return piVar4;
      }
    }
    while (piVar4 = param_2, (int *)param_1[0x89] != param_2) {
      do {
        piVar5 = piVar4;
        piVar4 = (int *)piVar5[0xc];
      } while ((int *)piVar5[0xc] != (int *)param_1[0x89]);
      param_1[0x89] = (int)piVar5;
      pHVar3 = (HWND)FUN_0043d40c(piVar5);
      bVar1 = FUN_0044d334(pHVar3,CONCAT22(extraout_var_01,0xb01a));
      if (!bVar1) {
        FUN_00403cb0();
        piVar4 = (int *)FUN_0045157f();
        return piVar4;
      }
    }
    for (piVar4 = (int *)param_2[0xc]; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[0xc]) {
      uVar2 = FUN_00403604(piVar4,(int)FUN_0044b680);
      if ((char)uVar2 != '\0') {
        (**(code **)(*piVar4 + 0xcc))(piVar4,param_2);
      }
    }
    FUN_00437dd8((int)param_1,0xb007,0,param_2);
    piVar4 = (int *)param_1[0x9f];
    if ((piVar4 != (int *)0x0) && (piVar4 != param_2)) {
      FUN_00437dd8((int)piVar4,0xb02a,0,0);
    }
  }
  *in_FS_OFFSET = uStack_20;
  *(ushort *)(param_2 + 0x15) = *(ushort *)(param_2 + 0x15) & 0xffdf;
  return param_2;
}



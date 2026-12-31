
/* ==== FUN_00443930 @ 00443930 ==== 
 * signature: undefined __register FUN_00443930(int param_1)
 * body: 00443930-004439d0
 */

void FUN_00443930(int param_1)

{
  HBITMAP pHVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  RECT *pRVar6;
  undefined4 uVar7;
  RECT local_1c;
  HDC local_c;
  int local_8;
  
  local_8 = param_1;
  local_c = GetDC((HWND)0x0);
  uVar7 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd4;
  piVar5 = *(int **)(local_8 + 0x50);
  pHVar1 = CreateCompatibleBitmap(local_c,*(int *)(local_8 + 0x34),*(int *)(local_8 + 0x30));
  FUN_004269c0((int)piVar5,pHVar1);
  iVar2 = FUN_00425db4(piVar5,extraout_EDX,extraout_ECX);
  FUN_0042115c(*(int **)(iVar2 + 0x14),0);
  uVar3 = (**(code **)(*piVar5 + 0x20))();
  pRVar6 = &local_1c;
  uVar4 = (**(code **)(*piVar5 + 0x2c))();
  FUN_004165dc(0,0,uVar4,&pRVar6->left,uVar3);
  pRVar6 = &local_1c;
  piVar5 = (int *)FUN_00425db4(piVar5,extraout_EDX_00,extraout_ECX_00);
  FUN_00421500(piVar5,pRVar6);
  *in_FS_OFFSET = uVar7;
  ReleaseDC((HWND)0x0,local_c);
  return;
}



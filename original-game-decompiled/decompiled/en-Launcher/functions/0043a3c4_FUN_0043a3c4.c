
/* ==== FUN_0043a3c4 @ 0043a3c4 ==== 
 * signature: undefined __register FUN_0043a3c4(int * param_1)
 * body: 0043a3c4-0043a584
 */

void FUN_0043a3c4(int *param_1)

{
  ATOM AVar1;
  undefined4 uVar2;
  int iVar3;
  BOOL BVar4;
  uint uVar5;
  LONG LVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uStack_d8;
  code *pcStack_d4;
  code *pcStack_d0;
  byte *local_c4;
  int local_c0;
  undefined1 local_bc;
  tagWNDCLASSA local_b8;
  undefined1 local_90 [7];
  byte local_89;
  int local_74;
  WNDCLASSA local_6c;
  CHAR local_44 [64];
  
  pcStack_d0 = (code *)&stack0xfffffffc;
  local_c4 = (byte *)0x0;
  pcStack_d4 = thunk_FUN_00403bcc;
  uStack_d8 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_d8;
  (**(code **)(*param_1 + 0x98))(param_1,local_90);
  if ((local_74 == 0) && ((local_89 & 0x40) != 0)) {
    piVar7 = (int *)param_1[1];
    if ((piVar7 != (int *)0x0) && ((*(byte *)(piVar7 + 7) & 2) != 0)) {
      uVar2 = FUN_00403604(piVar7,(int)FUN_00433074);
      if ((char)uVar2 != '\0') {
        local_74 = FUN_0043d40c(piVar7);
        goto LAB_0043a470;
      }
    }
    local_c0 = param_1[2];
    local_bc = 0xb;
    piVar7 = &local_c0;
    uVar2 = 0;
    FUN_004060dc((undefined4 *)PTR_PTR_00483ab0,(int *)&local_c4);
    iVar3 = FUN_0040c0bc((int)&DAT_0041560c,'\x01',local_c4,uVar2,piVar7);
    FUN_00403c04(iVar3);
  }
LAB_0043a470:
  param_1[0x5d] = (int)local_6c.lpfnWndProc;
  BVar4 = GetClassInfoA(local_6c.hInstance,local_44,&local_b8);
  if ((BVar4 == 0) || (local_b8.lpfnWndProc != FUN_00433a34)) {
    if (BVar4 != 0) {
      UnregisterClassA(local_44,local_6c.hInstance);
    }
    local_6c.lpfnWndProc = FUN_00433a34;
    local_6c.lpszClassName = local_44;
    AVar1 = RegisterClassA(&local_6c);
    if (AVar1 == 0) {
      FUN_0040d6c4();
    }
  }
  DAT_00482ad4 = param_1;
  (**(code **)(*param_1 + 0x9c))(param_1,local_90);
  if (param_1[0x60] == 0) {
    FUN_0040d6c4();
  }
  uVar5 = GetWindowLongA((HWND)param_1[0x60],-0x10);
  if ((uVar5 & 0x40000000) != 0) {
    LVar6 = GetWindowLongA((HWND)param_1[0x60],-0xc);
    if (LVar6 == 0) {
      SetWindowLongA((HWND)param_1[0x60],-0xc,(LONG)param_1[0x60]);
    }
  }
  FUN_00409234(param_1[0x19]);
  param_1[0x19] = 0;
  FUN_0043d6f0((int)param_1);
  uVar8 = 1;
  uVar2 = FUN_004209a4(param_1[0x1a]);
  FUN_00437dd8((int)param_1,0x30,uVar2,uVar8);
  if ((char)param_1[0x17] != '\0') {
    FUN_00403674(param_1,extraout_EDX,extraout_ECX);
  }
  *in_FS_OFFSET = uStack_d8;
  pcStack_d0 = FUN_0043a58c;
  pcStack_d4 = (code *)0x43a584;
  FUN_004041c8((int *)&local_c4);
  return;
}




/* ==== FUN_00450eb4 @ 00450eb4 ==== 
 * signature: undefined __register FUN_00450eb4(int * param_1)
 * body: 00450eb4-00450fe9
 */

void FUN_00450eb4(int *param_1)

{
  LPARAM LVar1;
  HWND pHVar2;
  undefined1 *puVar3;
  LONG LVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  HWND hWndInsertAfter;
  int iVar5;
  int iVar6;
  UINT UVar7;
  int iVar8;
  WPARAM WVar9;
  int iVar10;
  DWORD DVar11;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_0044e25c(param_1);
  if (*PTR_DAT_00483988 != '\0') {
    if (*(char *)((int)param_1 + 0x229) == '\x03') {
      LVar1 = 0;
      WVar9 = 1;
      UVar7 = 0x80;
      pHVar2 = (HWND)FUN_0043d40c(param_1);
      SendMessageA(pHVar2,UVar7,WVar9,LVar1);
    }
    else {
      LVar1 = FUN_00451808((int)param_1,extraout_EDX,extraout_ECX);
      WVar9 = 1;
      UVar7 = 0x80;
      pHVar2 = (HWND)FUN_0043d40c(param_1);
      SendMessageA(pHVar2,UVar7,WVar9,LVar1);
    }
  }
  if ((*(byte *)(param_1 + 7) & 0x10) == 0) {
    if (*(char *)((int)param_1 + 0x22f) == '\x02') {
      local_c = 0xff00;
      local_10 = 0;
      if (param_1[0x96] != 0) {
        local_10 = FUN_00446bbc(param_1[0x96]);
      }
      DVar11 = 0x56330001;
      iVar10 = 0;
      iVar8 = 0;
      iVar5 = FUN_00436644(param_1);
      iVar6 = FUN_00436688(param_1);
      pHVar2 = (HWND)FUN_0043d40c(param_1);
      pHVar2 = FUN_00407024(0x200,"MDICLIENT",(LPCSTR)0x0,&local_10,DAT_00484668,(HMENU)0x0,pHVar2,
                            iVar6,iVar5,iVar8,iVar10,DVar11);
      param_1[0x95] = (int)pHVar2;
      puVar3 = FUN_0041e604();
      param_1[0x9e] = (int)puVar3;
      LVar4 = GetWindowLongA((HWND)param_1[0x95],-4);
      param_1[0x9d] = LVar4;
      SetWindowLongA((HWND)param_1[0x95],-4,param_1[0x9e]);
    }
    else if (*(char *)((int)param_1 + 0x22f) == '\x03') {
      UVar7 = 0x13;
      iVar10 = 0;
      iVar8 = 0;
      iVar6 = 0;
      iVar5 = 0;
      hWndInsertAfter = (HWND)0xffffffff;
      pHVar2 = (HWND)FUN_0043d40c(param_1);
      SetWindowPos(pHVar2,hWndInsertAfter,iVar5,iVar6,iVar8,iVar10,UVar7);
    }
  }
  return;
}




/* ==== FUN_0040bfb8 @ 0040bfb8 ==== 
 * signature: undefined __register FUN_0040bfb8(int * param_1, LPCVOID param_2)
 * body: 0040bfb8-0040c070
 */

void FUN_0040bfb8(int *param_1,LPCVOID param_2)

{
  DWORD DVar1;
  HANDLE pvVar2;
  HINSTANCE hInstance;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  byte *lpBuffer;
  undefined *lpBuffer_00;
  UINT uID;
  DWORD *pDVar3;
  CHAR *lpBuffer_01;
  LPOVERLAPPED p_Var4;
  int cchBufferMax;
  DWORD local_444;
  CHAR local_440 [64];
  byte local_400 [1024];
  
  FUN_0040be30(param_1,param_2,local_400,(byte *)0x400);
  pDVar3 = &local_444;
  if (*PTR_DAT_00483ad8 == '\0') {
    cchBufferMax = 0x40;
    lpBuffer_01 = local_440;
    uID = *(UINT *)(PTR_PTR_0048387c + 4);
    hInstance = (HINSTANCE)FUN_00405648(DAT_00484668);
    LoadStringA(hInstance,uID,lpBuffer_01,cchBufferMax);
    MessageBoxA((HWND)0x0,(LPCSTR)local_400,local_440,0x2010);
  }
  else {
    FUN_00402bb4(PTR_DAT_004838d8,extraout_EDX,extraout_ECX);
    FUN_00402844();
    CharToOemA((LPCSTR)local_400,(LPSTR)local_400);
    p_Var4 = (LPOVERLAPPED)0x0;
    DVar1 = FUN_00408ffc((char *)local_400);
    lpBuffer = local_400;
    pvVar2 = GetStdHandle(0xfffffff4);
    WriteFile(pvVar2,lpBuffer,DVar1,pDVar3,p_Var4);
    pDVar3 = &local_444;
    p_Var4 = (LPOVERLAPPED)0x0;
    DVar1 = 2;
    lpBuffer_00 = &DAT_0040c07c;
    pvVar2 = GetStdHandle(0xfffffff4);
    WriteFile(pvVar2,lpBuffer_00,DVar1,pDVar3,p_Var4);
  }
  return;
}



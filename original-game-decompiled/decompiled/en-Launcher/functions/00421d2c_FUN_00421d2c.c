
/* ==== FUN_00421d2c @ 00421d2c ==== 
 * signature: undefined __register FUN_00421d2c(HANDLE param_1, int * param_2, char param_3)
 * body: 00421d2c-00421de8
 */

void FUN_00421d2c(HANDLE param_1,int *param_2,char param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uVar1;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined1 local_38 [24];
  HDC local_20;
  HDC local_1c;
  HDC local_18;
  HBITMAP local_14;
  int local_10;
  int local_c;
  HANDLE local_8;
  
  local_10 = *param_2;
  local_c = param_2[1];
  pcStack_4c = (code *)0x421d48;
  local_8 = param_1;
  local_1c = CreateCompatibleDC((HDC)0x0);
  pcStack_4c = (code *)0x421d52;
  local_20 = CreateCompatibleDC((HDC)0x0);
  pcStack_4c = thunk_FUN_00403bcc;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  GetObjectA(local_8,0x18,local_38);
  if (param_3 != '\0') {
    local_14 = CreateBitmap(local_10,local_c,1,1,(void *)0x0);
    FUN_00421df0();
    return;
  }
  local_18 = GetDC((HWND)0x0);
  if (local_18 == (HDC)0x0) {
    FUN_00421c74();
  }
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffa4;
  local_14 = CreateCompatibleBitmap(local_18,local_10,local_c);
  if (local_14 == (HBITMAP)0x0) {
    FUN_00421c74();
  }
  *in_FS_OFFSET = uVar1;
  ReleaseDC((HWND)0x0,local_18);
  return;
}



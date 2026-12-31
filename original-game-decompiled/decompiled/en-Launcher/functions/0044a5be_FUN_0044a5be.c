
/* ==== FUN_0044a5be @ 0044a5be ==== 
 * signature: undefined __register FUN_0044a5be(int * param_1, undefined4 param_2, DWORD param_3)
 * body: 0044a5be-0044a5bf
 */

void FUN_0044a5be(int *param_1,undefined4 param_2,DWORD param_3)

{
  HANDLE pvVar1;
  
  if (*(char *)((int)param_1 + 0x41) != '\0') {
    pvVar1 = FUN_00433b20((HWND)param_1[0xe],param_2,param_3);
    if (pvVar1 != (HANDLE)0x0) {
      FUN_0044a59c(param_1,*(char *)((int)pvVar1 + 0x5f));
      *(undefined1 *)((int)param_1 + 0x41) = 1;
    }
  }
  return;
}



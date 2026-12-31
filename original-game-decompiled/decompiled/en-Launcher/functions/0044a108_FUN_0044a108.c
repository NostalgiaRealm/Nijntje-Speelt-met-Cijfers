
/* ==== FUN_0044a108 @ 0044a108 ==== 
 * signature: undefined __register FUN_0044a108(int * param_1, int param_2)
 * body: 0044a108-0044a13f
 */

void FUN_0044a108(int *param_1,int param_2)

{
  DWORD extraout_ECX;
  undefined4 extraout_EDX;
  
  param_1[0xe] = param_2;
  FUN_00449ff8(param_1);
  if ((PTR_DAT_00483bf4[0xd] != '\0') && (param_2 != 0)) {
    if (*(char *)((int)param_1 + 0x41) == '\0') {
      FUN_0044a08c(param_1);
    }
    else {
      FUN_0044a5c0(param_1,extraout_EDX,extraout_ECX);
    }
  }
  return;
}



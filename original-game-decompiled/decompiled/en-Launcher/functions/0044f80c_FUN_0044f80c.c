
/* ==== FUN_0044f80c @ 0044f80c ==== 
 * signature: undefined __register FUN_0044f80c(int * param_1, uint param_2, undefined4 param_3)
 * body: 0044f80c-0044f84d
 */

void FUN_0044f80c(int *param_1,uint param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  char cVar1;
  
  cVar1 = (char)param_2;
  if ((*(byte *)(param_1 + 0xbd) & 1) == 0) {
    if ((cVar1 != '\0') && (cVar1 != *(char *)((int)param_1 + 0x57))) {
      FUN_00450944(param_1);
      param_3 = extraout_ECX;
    }
    FUN_00436b50(param_1,param_2,param_3);
  }
  else {
    if (cVar1 == '\0') {
      *(byte *)(param_1 + 0xbd) = *(byte *)(param_1 + 0xbd) & 0xfd;
      return;
    }
    *(byte *)(param_1 + 0xbd) = *(byte *)(param_1 + 0xbd) | 2;
  }
  return;
}



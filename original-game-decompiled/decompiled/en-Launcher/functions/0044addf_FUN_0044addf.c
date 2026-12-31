
/* ==== FUN_0044addf @ 0044addf ==== 
 * signature: undefined __register FUN_0044addf(int * param_1)
 * body: 0044addf-0044addf
 */

void FUN_0044addf(int *param_1)

{
  HANDLE pvVar1;
  
  if ((PTR_DAT_00483bf4[0xd] != '\0') && (*(char *)((int)param_1 + 0x41) != '\0')) {
    pvVar1 = FUN_00445c2c((POINT *)(param_1 + 0x16));
    if (pvVar1 == (HANDLE)0x0) {
      FUN_0044a59c(param_1,*(char *)(*(int *)PTR_DAT_00483a70 + 0x34));
      *(undefined1 *)((int)param_1 + 0x41) = 1;
    }
    else {
      FUN_0044a59c(param_1,*(char *)((int)pvVar1 + 0x5f));
      *(undefined1 *)((int)param_1 + 0x41) = 1;
    }
  }
  return;
}



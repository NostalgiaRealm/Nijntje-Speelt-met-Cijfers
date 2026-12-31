
/* ==== FUN_00434a7d @ 00434a7d ==== 
 * signature: bool __register FUN_00434a7d(uint param_1)
 * body: 00434a7d-00434a7f
 */

bool FUN_00434a7d(uint param_1)

{
  char cVar1;
  LRESULT LVar2;
  
  cVar1 = '\0';
  if (*(int *)(DAT_00484b60 + 4) != 0) {
    LVar2 = FUN_0043494c(*(HWND *)(DAT_00484b60 + 8),param_1,DAT_00484b60,
                         (undefined4 *)(DAT_00484b60 + 0xc),*(int *)(DAT_00484b60 + 4));
    cVar1 = '\x01' - (LVar2 == 0);
  }
  return (bool)cVar1;
}



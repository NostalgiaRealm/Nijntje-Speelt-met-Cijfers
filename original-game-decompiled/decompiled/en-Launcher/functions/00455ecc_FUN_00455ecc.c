
/* ==== FUN_00455ecc @ 00455ecc ==== 
 * signature: bool __register FUN_00455ecc(int param_1, LPMSG param_2)
 * body: 00455ecc-00455f19
 */

bool FUN_00455ecc(int param_1,LPMSG param_2)

{
  int iVar1;
  char cVar2;
  BOOL BVar3;
  
  cVar2 = '\0';
  iVar1 = *(int *)(param_1 + 0x44);
  if ((((iVar1 != 0) && (*(char *)(iVar1 + 0x22f) == '\x02')) &&
      (*(int *)(DAT_00484be4 + 0x6c) != 0)) &&
     (*(char *)(*(int *)(DAT_00484be4 + 0x6c) + 0x22f) == '\x01')) {
    BVar3 = TranslateMDISysAccel(*(HWND *)(iVar1 + 0x254),param_2);
    cVar2 = '\x01' - (BVar3 == 0);
  }
  return (bool)cVar2;
}



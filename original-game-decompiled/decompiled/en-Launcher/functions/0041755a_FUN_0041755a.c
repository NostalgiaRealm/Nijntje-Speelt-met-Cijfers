
/* ==== FUN_0041755a @ 0041755a ==== 
 * signature: int __register FUN_0041755a(undefined4 param_1)
 * body: 0041755a-0041755b
 */

int FUN_0041755a(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  if ((DAT_00484864 != (undefined4 *)0x0) && (iVar3 = DAT_00484864[2] + -1, -1 < iVar3)) {
    do {
      pcVar1 = (code *)FUN_00417a10(DAT_00484864,iVar3);
      iVar2 = (*pcVar1)(param_1);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  return 0;
}



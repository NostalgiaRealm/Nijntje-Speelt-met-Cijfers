
/* ==== FUN_0041759c @ 0041759c ==== 
 * signature: undefined1 __register FUN_0041759c(undefined4 param_1)
 * body: 0041759c-004175bf
 */

undefined1 FUN_0041759c(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  if (DAT_00484850 != (code *)0x0) {
    uVar1 = (*DAT_00484850)(param_1);
    return uVar1;
  }
  iVar2 = FUN_0041755c(param_1);
  return iVar2 == 0;
}



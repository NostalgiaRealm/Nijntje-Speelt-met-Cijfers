
/* ==== FUN_00435154 @ 00435154 ==== 
 * signature: undefined1 __register FUN_00435154(void)
 * body: 00435154-004351c5
 */

undefined1 FUN_00435154(void)

{
  char cVar1;
  undefined1 uVar2;
  int in_stack_00000004;
  
  uVar2 = *(int *)(DAT_00484b60 + 4) != 0;
  if ((*(char *)(in_stack_00000004 + -1) != '\0') && (DAT_00484b7c == '\x02')) {
    cVar1 = (**(code **)(*DAT_00484b5c + 0x54))();
    if ((cVar1 == '\0') && (DAT_00484b5c[0x28] != 0)) {
      if ((int *)DAT_00484b5c[0x28] != (int *)0x0) {
        uVar2 = FUN_00403674((int *)DAT_00484b5c[0x28],*(undefined4 *)(DAT_00484b60 + 4),
                             DAT_00484b5c);
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}




/* ==== FUN_00475e5a @ 00475e5a ==== 
 * signature: undefined __register FUN_00475e5a(int param_1, char param_2)
 * body: 00475e5a-00475e5b
 */

void FUN_00475e5a(int param_1,char param_2)

{
  char cVar1;
  int *piVar2;
  
  if (param_2 == '\0') {
    FUN_00475e34(param_1);
  }
  else {
    cVar1 = FUN_00475df0(param_1);
    if (cVar1 == '\0') {
      piVar2 = FUN_0040c080((int *)&DAT_00475c50,'\x01',
                            (undefined4 *)"Couldn\'t gain ownership of Mutex");
      FUN_00403c04((int)piVar2);
    }
  }
  return;
}



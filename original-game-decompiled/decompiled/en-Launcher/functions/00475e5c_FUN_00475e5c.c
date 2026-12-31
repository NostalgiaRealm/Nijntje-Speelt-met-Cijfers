
/* ==== FUN_00475e5c @ 00475e5c ==== 
 * signature: undefined __register FUN_00475e5c(int param_1, char param_2)
 * body: 00475e5c-00475e9d
 */

void FUN_00475e5c(int param_1,char param_2)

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



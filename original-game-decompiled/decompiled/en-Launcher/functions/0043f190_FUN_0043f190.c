
/* ==== FUN_0043f190 @ 0043f190 ==== 
 * signature: undefined __register FUN_0043f190(int param_1)
 * body: 0043f190-0043f1d6
 */

void FUN_0043f190(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1;
  if (param_1 != *(int *)(*(int *)(param_1 + 0x1c) + 100)) {
    iVar2 = *(int *)(param_1 + 0x14);
  }
  if (*(char *)(iVar2 + 0x10) != '\x01') {
    if (*(char *)(iVar2 + 0x10) == '\x02') {
      FUN_0043f220(param_1,'\x02');
    }
    else {
      piVar1 = FUN_0040c080((int *)&DAT_004075f0,'\x01',(undefined4 *)0x0);
      FUN_00403c04((int)piVar1);
    }
    return;
  }
  FUN_0043f220(param_1,'\x01');
  return;
}



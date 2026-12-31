
/* ==== FUN_0042e880 @ 0042e880 ==== 
 * signature: undefined __register FUN_0042e880(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, char param_5, undefined1 * param_6)
 * body: 0042e880-0042e8e4
 */

void FUN_0042e880(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5,
                 undefined1 *param_6)

{
  char cVar1;
  int iVar2;
  
  if ((param_5 == '\0') || (param_6 == (undefined1 *)0x0)) {
    cVar1 = '\x01';
  }
  else {
    FUN_0042e740(param_1,CONCAT31((int3)((uint)param_2 >> 8),*param_6));
    iVar2 = (**(code **)PTR_DAT_004838a0)();
    cVar1 = '\x01' - (iVar2 == 0);
  }
  if (cVar1 != '\0') {
    (**(code **)PTR_DAT_00483a48)();
  }
  return;
}



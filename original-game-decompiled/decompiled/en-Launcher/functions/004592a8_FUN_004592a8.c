
/* ==== FUN_004592a8 @ 004592a8 ==== 
 * signature: undefined __register FUN_004592a8(int * param_1, int param_2)
 * body: 004592a8-004592fd
 */

void FUN_004592a8(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
  if (param_2 != param_1[0xe]) {
    if (((int *)param_1[0xb] == (int *)0x0) ||
       (iVar2 = (**(code **)(*(int *)param_1[0xb] + 0x24))(), param_2 == iVar2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      FUN_004589c8((int)param_1);
    }
    if ((HGDIOBJ)param_1[0xe] != (HGDIOBJ)0x0) {
      DeleteObject((HGDIOBJ)param_1[0xe]);
    }
    param_1[0xe] = param_2;
    if (bVar1) {
      *(undefined1 *)((int)param_1 + 0x22) = 1;
      (**(code **)(*param_1 + 0x10))(param_1,param_1);
    }
    return;
  }
  return;
}



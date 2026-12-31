
/* ==== FUN_0043ed68 @ 0043ed68 ==== 
 * signature: bool __register FUN_0043ed68(int * param_1, int param_2, int param_3, int param_4)
 * body: 0043ed68-0043edad
 */

bool FUN_0043ed68(int *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  HIMAGELIST himlTrack;
  
  bVar1 = FUN_0044391c((int)param_1);
  if (bVar1) {
    param_1[0x1e] = param_2;
    param_1[0x1c] = param_3;
    param_1[0x1d] = param_4;
    himlTrack = (HIMAGELIST)FUN_00443a58(param_1);
    ImageList_BeginDrag(himlTrack,param_2,param_3,param_4);
    *(undefined1 *)((int)param_1 + 0x6a) = 1;
  }
  return bVar1;
}



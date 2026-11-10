// rea decompile_all
// name: FUN_1003caec0
// address: 0x1003caec0
// body: available
// range: 0x1003caec0-0x1003cb08f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003caec0(long *param_1,long *param_2,long *param_3,undefined8 param_4,undefined8 param_5)

{
  byte bVar1;
  long *plVar2;
  long *plVar3;
  undefined1 uVar4;
  long unaff_x21;
  ulong uVar5;
  long *plVar6;
  long *local_48;
  
  plVar6 = (long *)*param_2;
  bVar1 = *(byte *)(param_2 + 1);
  uVar5 = (ulong)bVar1;
  plVar2 = param_2;
  FUN_10043afa0();
  plVar3 = param_2;
  if ((long *)*plVar2 == plVar6 && *(byte *)(plVar2 + 1) == bVar1) {
    FUN_100266380(param_2);
    FUN_10041dce0();
    if (unaff_x21 != 0) {
LAB_1003cb00c:
      FUN_100266cbc(param_2);
      FUN_100266cbc(param_2);
      return;
    }
    _swift_unknownObjectRetain();
    FUN_100266cbc(param_2);
    thunk_FUN_1004437f0(plVar3,param_3,param_4,param_5);
    FUN_100266cbc(param_2);
    uVar5 = 0;
    uVar4 = 1;
  }
  else {
    FUN_10043afd0();
    if ((long *)*plVar2 == plVar6 && *(byte *)(plVar2 + 1) == bVar1) {
      FUN_100266380(param_2);
      FUN_1003cada4(param_2,plVar6,uVar5);
      if (unaff_x21 != 0) goto LAB_1003cb00c;
      _swift_unknownObjectRetain();
      FUN_100266cbc(param_2);
      thunk_FUN_1004437f0(plVar3,plVar6,uVar5,param_5);
      FUN_100266cbc(param_2);
      uVar5 = 0;
      uVar4 = 0;
      param_3 = plVar6;
    }
    else {
      plVar2 = (long *)0x0;
      FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
      local_48 = plVar2;
      FUN_10041d114(plVar6,uVar5,(*(byte *)(param_2 + 7) ^ 0xff) & 1,&local_48,param_2);
      FUN_100266cbc(param_2);
      uVar5 = local_48[2] << 1 | 1;
      uVar4 = 2;
      plVar3 = local_48;
      param_3 = local_48 + 4;
    }
  }
  *param_1 = (long)plVar3;
  param_1[1] = (long)param_3;
  param_1[2] = 0;
  param_1[3] = uVar5;
  *(undefined1 *)(param_1 + 4) = uVar4;
  return;
}


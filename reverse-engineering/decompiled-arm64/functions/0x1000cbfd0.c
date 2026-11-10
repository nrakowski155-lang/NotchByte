// rea decompile_all
// name: FUN_1000cbfd0
// address: 0x1000cbfd0
// body: available
// range: 0x1000cbfd0-0x1000cc17b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000cbfd0(undefined8 *param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  State SVar4;
  long lVar5;
  undefined *puVar6;
  ulong uVar7;
  undefined1 uVar8;
  double dVar9;
  undefined8 local_d0;
  undefined8 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined7 uStack_a8;
  undefined1 uStack_a1;
  undefined7 uStack_a0;
  undefined8 uStack_99;
  undefined1 local_90;
  undefined7 uStack_8f;
  
  if (*(long *)(param_2 + 0x10) == 0) {
    uVar8 = 0;
  }
  else {
    lVar5 = param_1[10];
    uVar7 = param_2;
    _swift_bridgeObjectRetain(param_2);
    FUN_10000ea14();
    if ((uVar7 & 1) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined1 *)(*(long *)(param_2 + 0x38) + lVar5);
    }
    _swift_bridgeObjectRelease(param_2);
  }
  uStack_c8 = param_1[3];
  local_d0 = param_1[2];
  puVar6 = &DAT_10075e518;
  local_90 = uVar8;
  FUN_1000025c4();
  SwiftUI::State::set_wrappedValue((State *)&local_d0,&local_90,puVar6);
  uStack_c8 = param_1[1];
  local_d0 = *param_1;
  SVar4.unfulfilled = 0xa0;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar4);
  uVar3 = CONCAT71(uStack_8f,local_90);
  uStack_c8 = param_1[0xe];
  local_d0 = param_1[0xd];
  uStack_b8 = param_1[0x10];
  dVar9 = (double)param_1[0xf];
  local_b0 = param_1[0x11];
  uStack_a8 = (undefined7)param_1[0x12];
  uStack_99 = *(undefined8 *)((long)param_1 + 0x9f);
  uStack_a1 = (undefined1)*(undefined8 *)((long)param_1 + 0x97);
  uStack_a0 = (undefined7)((ulong)*(undefined8 *)((long)param_1 + 0x97) >> 8);
  dStack_c0 = dVar9;
  FUN_10002fe1c(&local_d0,FUN_10002e95c);
  FUN_1001879c8(&local_90);
  FUN_10002fe1c(&local_d0,FUN_10002e9c0);
  uVar1 = param_1[4];
  uVar2 = param_1[5];
  uVar8 = *(undefined1 *)(param_1 + 6);
  FUN_100065498(uVar1,uVar2,uVar8);
  FUN_100187dd0(uVar1,uVar2,uVar8);
  FUN_1000654b4(uVar1,uVar2,uVar8);
  SwiftUI::State::get_wrappedValue((State)(char)puVar6);
  FUN_100110d04(&local_90,dVar9 == 0.0);
  _swift_release(uVar3);
  return;
}


// rea decompile_all
// name: FUN_100007710
// address: 0x100007710
// body: available
// range: 0x100007710-0x1000078bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100007710(long *param_1)

{
  long *plVar1;
  long lVar2;
  code *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  undefined1 auStack_90 [8];
  long local_88;
  undefined1 auStack_80 [32];
  
  lVar2 = 0;
  FUN_1000084cc();
  lVar12 = *(long *)(lVar2 + -8);
  lVar9 = *(long *)(lVar12 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = param_1[10];
  plVar11 = (long *)(ulong)*(byte *)(param_1 + 0xb);
  lVar2 = lVar7;
  _swift_retain(lVar7);
  FUN_1001865ac();
  _swift_release(lVar7);
  pcVar3 = (code *)auStack_80;
  FUN_100179fb4();
  if (*plVar11 != 0) {
    lVar7 = *param_1;
    puVar4 = &DAT_100611230;
    _swift_getKeyPath(&DAT_100611230);
    puVar5 = &DAT_10075e310;
    local_88 = lVar7;
    FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
    Observation::ObservationRegistrar::_access(&local_88,puVar4,puVar5);
    _swift_release(puVar4);
    plVar1 = (long *)(lVar7 + _TtC9NotchNook8TrayFile::_name);
    lVar7 = plVar1[1];
    lVar8 = plVar11[2];
    plVar11[1] = *plVar1;
    plVar11[2] = lVar7;
    _swift_bridgeObjectRetain();
    _swift_bridgeObjectRelease(lVar8);
  }
  (*pcVar3)(auStack_80,0);
  _swift_release(lVar2);
  FUN_100009368(param_1,auStack_90 + -(lVar9 + 0xfU & 0xfffffffffffffff0),FUN_1000084cc);
  uVar6 = (ulong)*(byte *)(lVar12 + 0x50);
  uVar10 = uVar6 + 0x10 & (uVar6 ^ 0xffffffffffffffff);
  puVar4 = &DAT_100704038;
  _swift_allocObject(&DAT_100704038,uVar10 + lVar9,uVar6 | 7);
  FUN_1000093b0(auStack_90 + -(lVar9 + 0xfU & 0xfffffffffffffff0),puVar4 + uVar10);
  FUN_10001a294(0x3fb999999999999a,thunk_FUN_100009554,puVar4);
  _swift_release(puVar4);
  return;
}


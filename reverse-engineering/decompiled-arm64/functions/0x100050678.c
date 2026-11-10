// rea decompile_all
// name: FUN_100050678
// address: 0x100050678
// body: available
// range: 0x100050678-0x1000507e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100050678(void)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  ObservationRegistrar OVar4;
  long unaff_x20;
  long *plVar5;
  code *pcVar6;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  
  puVar2 = &DAT_1006142e0;
  _swift_getKeyPath(&DAT_1006142e0);
  lVar1 = _TtC9NotchNook12MediaManager::__observationRegistrar;
  puVar3 = &DAT_100760c48;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff10,puVar2,puVar3);
  _swift_release(puVar2);
  plVar5 = *(long **)(unaff_x20 + 0xb8);
  pcVar6 = *(code **)(*plVar5 + 0x1f8);
  _swift_retain(plVar5);
  (*pcVar6)();
  _swift_release(plVar5);
  uStack_128 = *(undefined8 *)(unaff_x20 + 0x80);
  local_130 = *(undefined8 *)(unaff_x20 + 0x78);
  uStack_118 = *(undefined8 *)(unaff_x20 + 0x90);
  uStack_120 = *(undefined8 *)(unaff_x20 + 0x88);
  uStack_108 = *(undefined8 *)(unaff_x20 + 0xa0);
  local_110 = *(undefined8 *)(unaff_x20 + 0x98);
  local_100 = *(undefined8 *)(unaff_x20 + 0xa8);
  uStack_168 = *(undefined8 *)(unaff_x20 + 0x40);
  local_170 = *(undefined8 *)(unaff_x20 + 0x38);
  uStack_158 = *(undefined8 *)(unaff_x20 + 0x50);
  uStack_160 = *(undefined8 *)(unaff_x20 + 0x48);
  uStack_148 = *(undefined8 *)(unaff_x20 + 0x60);
  local_150 = *(undefined8 *)(unaff_x20 + 0x58);
  uStack_138 = *(undefined8 *)(unaff_x20 + 0x70);
  uStack_140 = *(undefined8 *)(unaff_x20 + 0x68);
  uStack_188 = *(undefined8 *)(unaff_x20 + 0x20);
  local_190 = *(undefined8 *)(unaff_x20 + 0x18);
  uStack_178 = *(undefined8 *)(unaff_x20 + 0x30);
  uStack_180 = *(undefined8 *)(unaff_x20 + 0x28);
  FUN_100055748(&local_190);
  _swift_release(*(undefined8 *)(unaff_x20 + 0xb8));
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0xd8));
  FUN_100009ecc(*(undefined8 *)(unaff_x20 + 0xe0),*(undefined8 *)(unaff_x20 + 0xe8));
  FUN_100056184(&stack0xffffffffffffff10,FUN_1000561f0);
  OVar4 = Observation::ObservationRegistrar::typeMetadataAccessor();
  (**(code **)(*(long *)(OVar4.unknown + -8) + 8))(unaff_x20 + lVar1,OVar4.unknown);
  return;
}


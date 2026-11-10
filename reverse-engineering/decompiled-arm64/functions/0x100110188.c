// rea decompile_all
// name: FUN_100110188
// address: 0x100110188
// body: available
// range: 0x100110188-0x10011054f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100110188(void)

{
  UnitCurve UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  UnitCurve UVar7;
  long extraout_x8;
  long unaff_x20;
  code *pcVar8;
  long lVar9;
  double dVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined *local_260;
  long local_258;
  undefined *puStack_250;
  undefined *local_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [48];
  undefined1 auStack_1f0 [48];
  undefined1 auStack_1c0 [48];
  undefined1 auStack_190 [48];
  undefined1 auStack_160 [48];
  undefined1 auStack_130 [48];
  undefined1 auStack_100 [48];
  
  puStack_250 = (undefined *)SwiftUI::UnitCurve::typeMetadataAccessor();
  local_258 = *(long *)(puStack_250 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_258 + 0x40));
  lVar9 = (long)&local_260 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  UVar1.unknown = &DAT_10075e698;
  FUN_1000025c4();
  puVar2 = UVar1.unknown;
  _swift_initStackObject();
  uStack_228 = 4;
  local_230 = 2;
  uStack_238 = 0x4062c00000000000;
  local_240 = 0;
  *(undefined8 *)(puVar2 + 0x18) = 4;
  *(undefined8 *)(puVar2 + 0x10) = 2;
  *(undefined8 *)(puVar2 + 0x28) = 0x4062c00000000000;
  *(undefined8 *)(puVar2 + 0x20) = 0;
  puVar6 = &DAT_10061dac0;
  puVar3 = puVar6;
  local_248 = puVar2;
  _swift_getKeyPath(&DAT_10061dac0);
  puVar2 = puVar3;
  FUN_10010779c();
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff30,puVar3,puVar2);
  _swift_release(puVar3);
  dVar10 = *(double *)(unaff_x20 + 0x40);
  puVar3 = UVar1.unknown;
  _swift_initStackObject(UVar1.unknown,auStack_100);
  *(undefined8 *)(puVar3 + 0x18) = uStack_228;
  *(undefined8 *)(puVar3 + 0x10) = local_230;
  *(undefined8 *)(puVar3 + 0x28) = uStack_238;
  *(undefined8 *)(puVar3 + 0x20) = local_240;
  puVar4 = puVar6;
  local_260 = puVar3;
  _swift_getKeyPath(&DAT_10061dac0);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff30,puVar4,puVar2);
  _swift_release(puVar4);
  uVar11 = *(undefined8 *)(unaff_x20 + 0x48);
  puVar4 = UVar1.unknown;
  _swift_initStackObject(UVar1.unknown,auStack_130);
  *(undefined8 *)(puVar4 + 0x18) = uStack_228;
  *(undefined8 *)(puVar4 + 0x10) = local_230;
  *(undefined8 *)(puVar4 + 0x28) = uStack_238;
  *(undefined8 *)(puVar4 + 0x20) = local_240;
  puVar3 = puVar6;
  _swift_getKeyPath(&DAT_10061dac0);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff30,puVar3,puVar2);
  _swift_release(puVar3);
  uVar12 = *(undefined8 *)(unaff_x20 + 0x58);
  puVar5 = UVar1.unknown;
  _swift_initStackObject(UVar1.unknown,auStack_160);
  *(undefined8 *)(puVar5 + 0x18) = uStack_228;
  *(undefined8 *)(puVar5 + 0x10) = local_230;
  *(undefined8 *)(puVar5 + 0x28) = 0x4069000000000000;
  *(undefined8 *)(puVar5 + 0x20) = 0;
  _swift_getKeyPath(&DAT_10061dac0);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff30,puVar6,puVar2);
  _swift_release(puVar6);
  uVar13 = *(undefined8 *)(unaff_x20 + 0x50);
  UVar7.unknown = UVar1.unknown;
  _swift_initStackObject(UVar1.unknown,auStack_190);
  uStack_238 = 0x4040000000000000;
  local_240 = 0;
  *(undefined8 *)(UVar7.unknown + 0x18) = uStack_228;
  *(undefined8 *)(UVar7.unknown + 0x10) = local_230;
  *(undefined8 *)(UVar7.unknown + 0x28) = 0x4040000000000000;
  *(undefined8 *)(UVar7.unknown + 0x20) = 0;
  SwiftUI::UnitCurve::get_linear(UVar7);
  puVar6 = local_260;
  FUN_10009680c(uVar11,UVar7.unknown,1,lVar9,local_260);
  _swift_bridgeObjectRelease(UVar7.unknown);
  puVar2 = puStack_250;
  pcVar8 = *(code **)(local_258 + 8);
  (*pcVar8)(lVar9,puStack_250);
  UVar7.unknown = UVar1.unknown;
  _swift_initStackObject(UVar1.unknown,auStack_1c0);
  *(undefined8 *)(UVar7.unknown + 0x18) = uStack_228;
  *(undefined8 *)(UVar7.unknown + 0x10) = local_230;
  *(undefined8 *)(UVar7.unknown + 0x28) = uStack_238;
  *(undefined8 *)(UVar7.unknown + 0x20) = local_240;
  SwiftUI::UnitCurve::get_linear(UVar7);
  FUN_10009680c(uVar12,UVar7.unknown,1,lVar9,puVar4);
  _swift_bridgeObjectRelease(UVar7.unknown);
  (*pcVar8)(lVar9,puVar2);
  UVar7.unknown = UVar1.unknown;
  _swift_initStackObject(UVar1.unknown,auStack_1f0);
  *(undefined8 *)(UVar7.unknown + 0x18) = uStack_228;
  *(undefined8 *)(UVar7.unknown + 0x10) = local_230;
  *(undefined8 *)(UVar7.unknown + 0x28) = 0x4036000000000000;
  *(undefined8 *)(UVar7.unknown + 0x20) = 0;
  SwiftUI::UnitCurve::get_linear(UVar7);
  FUN_10009680c(uVar13,UVar7.unknown,1,lVar9,puVar5);
  _swift_bridgeObjectRelease(UVar7.unknown);
  (*pcVar8)(lVar9,puVar2);
  _swift_initStackObject(UVar1.unknown,auStack_220);
  *(undefined8 *)(UVar1.unknown + 0x18) = uStack_228;
  *(undefined8 *)(UVar1.unknown + 0x10) = local_230;
  *(undefined8 *)(UVar1.unknown + 0x28) = uStack_238;
  *(undefined8 *)(UVar1.unknown + 0x20) = local_240;
  SwiftUI::UnitCurve::get_linear(UVar1);
  puVar3 = local_248;
  FUN_10009680c(ABS(dVar10),UVar1.unknown,1,lVar9,local_248);
  _swift_bridgeObjectRelease(UVar1.unknown);
  (*pcVar8)(lVar9,puVar2);
  _swift_bridgeObjectRelease(puVar4);
  _swift_bridgeObjectRelease(puVar5);
  _swift_setDeallocating(puVar6);
  _swift_setDeallocating(puVar3);
  return 0;
}


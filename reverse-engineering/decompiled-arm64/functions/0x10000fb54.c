// rea decompile_all
// name: FUN_10000fb54
// address: 0x10000fb54
// body: available
// range: 0x10000fb54-0x10000fcd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_10000fb54(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,ulong param_6)

{
  UnitCurve UVar1;
  UnitCurve UVar2;
  undefined *puVar3;
  long extraout_x8;
  long lVar4;
  long lVar5;
  double dVar6;
  undefined8 uVar7;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [96];
  
  UVar1 = SwiftUI::UnitCurve::typeMetadataAccessor();
  lVar5 = *(long *)(UVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  lVar4 = (long)&local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  UVar2.unknown = &DAT_10075e698;
  FUN_1000025c4();
  puVar3 = UVar2.unknown;
  _swift_initStackObject();
  uStack_d8 = 4;
  local_e0 = 2;
  *(undefined8 *)(puVar3 + 0x18) = 4;
  *(undefined8 *)(puVar3 + 0x10) = 2;
  *(double *)(puVar3 + 0x20) = param_1;
  *(double *)(puVar3 + 0x28) = param_1 + 100.0;
  _CGRectGetHeight(param_2,param_3,param_4,param_5);
  _swift_initStackObject(UVar2.unknown,auStack_d0);
  *(undefined8 *)(UVar2.unknown + 0x18) = uStack_d8;
  *(undefined8 *)(UVar2.unknown + 0x10) = local_e0;
  dVar6 = param_1 * 0.65;
  if (14.0 <= param_1) {
    dVar6 = 11.0;
  }
  uVar7 = 0x4034000000000000;
  if ((param_6 & 1) == 0) {
    uVar7 = 0x4044000000000000;
  }
  *(double *)(UVar2.unknown + 0x20) = dVar6;
  *(undefined8 *)(UVar2.unknown + 0x28) = uVar7;
  SwiftUI::UnitCurve::get_linear(UVar2);
  FUN_10009680c(param_2,UVar2.unknown,1,lVar4,puVar3);
  _swift_bridgeObjectRelease(UVar2.unknown);
  _swift_bridgeObjectRelease(puVar3);
  (**(code **)(lVar5 + 8))(lVar4,UVar1.unknown);
  return param_2;
}


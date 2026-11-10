// rea decompile_all
// name: FUN_10000f7f4
// address: 0x10000f7f4
// body: available
// range: 0x10000f7f4-0x10000f9ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_10000f7f4(double param_1,double param_2,double param_3,undefined8 param_4,
                    undefined8 param_5,undefined8 param_6,UnitCurve param_7)

{
  UnitCurve UVar1;
  undefined *puVar2;
  undefined *puVar3;
  long extraout_x8;
  long lVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [96];
  
  UVar1 = SwiftUI::UnitCurve::typeMetadataAccessor();
  lVar5 = *(long *)(UVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  lVar4 = (long)&local_f0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_10075e698;
  FUN_1000025c4();
  puVar3 = puVar2;
  _swift_initStackObject();
  uStack_e8 = 4;
  local_f0 = 2;
  *(undefined8 *)(puVar3 + 0x18) = 4;
  *(undefined8 *)(puVar3 + 0x10) = 2;
  *(double *)(puVar3 + 0x20) = param_1;
  *(double *)(puVar3 + 0x28) = param_1 + 300.0;
  dVar6 = param_3;
  _CGRectGetWidth(param_3,param_4,param_5,param_6);
  if (dVar6 < param_1) {
    dVar6 = param_1;
  }
  _swift_initStackObject(puVar2,auStack_e0);
  *(undefined8 *)(puVar2 + 0x18) = uStack_e8;
  *(undefined8 *)(puVar2 + 0x10) = local_f0;
  dVar7 = param_3;
  _CGRectGetHeight(param_3,param_4,param_5,param_6);
  FUN_10000fb54(param_2,param_3,param_4,param_5,param_6);
  dVar7 = (double)NEON_fminnm(dVar7 - param_2,0x4014000000000000);
  if (dVar7 < 0.0) {
    dVar7 = 0.0;
  }
  *(double *)(puVar2 + 0x20) = dVar7;
  *(undefined8 *)(puVar2 + 0x28) = 0x4038000000000000;
  SwiftUI::UnitCurve::get_linear(param_7);
  FUN_10009680c(dVar6,puVar2,1,lVar4,puVar3);
  _swift_bridgeObjectRelease(puVar2);
  _swift_bridgeObjectRelease(puVar3);
  (**(code **)(lVar5 + 8))(lVar4,UVar1.unknown);
  return dVar6;
}


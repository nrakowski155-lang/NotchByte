// rea decompile_all
// name: FUN_10049ef40
// address: 0x10049ef40
// body: available
// range: 0x10049ef40-0x10049f0af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10049ef40(undefined8 param_1,long param_2)

{
  Optional OVar1;
  bool bVar2;
  undefined7 extraout_var;
  undefined *puVar3;
  undefined1 *puVar4;
  long extraout_x8;
  long extraout_x8_00;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [40];
  
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lVar8 = *(long *)(CONCAT71(extraout_var,OVar1.value) + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar5 = auStack_90 + -extraout_x8;
  lVar7 = *(long *)(param_2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  lVar6 = (long)puVar5 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  FUN_10009c0cc(param_1,auStack_88);
  puVar3 = &DAT_100779008;
  FUN_1001be828(&DAT_100779008);
  puVar4 = puVar5;
  _swift_dynamicCast(puVar5,auStack_88,puVar3,param_2,6);
  if (((ulong)puVar4 & 1) == 0) {
    (**(code **)(lVar7 + 0x38))(puVar5,1,1,param_2);
    (**(code **)(lVar8 + 8))(puVar5,CONCAT71(extraout_var,OVar1.value));
  }
  else {
    (**(code **)(lVar7 + 0x38))(puVar5,0,1,param_2);
    (**(code **)(lVar7 + 0x20))(lVar6,puVar5,param_2);
    bVar2 = Swift::Equatable::___infix(lVar6);
    (**(code **)(lVar7 + 8))(lVar6,param_2);
    if (bVar2) {
      return 1;
    }
  }
  return 0;
}


// rea decompile_all
// name: FUN_1004ea4c4
// address: 0x1004ea4c4
// body: available
// range: 0x1004ea4c4-0x1004ea60f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1004ea4c4(undefined8 param_1,long param_2,ulong param_3)

{
  Component CVar1;
  undefined *puVar2;
  undefined7 extraout_var;
  undefined *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  long lVar3;
  
  puVar2 = &DAT_10077a780;
  FUN_1001be828();
  CVar1 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar3 = CONCAT71(extraout_var,CVar1.value);
  lVar8 = *(long *)(lVar3 + -8);
  uVar5 = (ulong)*(byte *)(lVar8 + 0x50);
  uVar9 = uVar5 + 0x20 & (uVar5 ^ 0xffffffffffffffff);
  _swift_allocObject(puVar2,uVar9 + *(long *)(lVar8 + 0x48),uVar5 | 7);
  *(undefined8 *)(puVar2 + 0x18) = 2;
  *(undefined8 *)(puVar2 + 0x10) = 1;
  (**(code **)(lVar8 + 0x10))(puVar2 + uVar9,param_2,lVar3);
  puVar4 = puVar2;
  FUN_1004ad9d0();
  _swift_setDeallocating(puVar2);
  (**(code **)(lVar8 + 8))(puVar2 + uVar9,lVar3);
  _swift_deallocClassInstance(puVar2,0x20,7);
  puVar2 = puVar4;
  FUN_1004e9fec(param_1);
  _swift_bridgeObjectRelease(puVar4);
  if (*(long *)(puVar2 + 0x10) == 0) {
    uVar6 = 0;
    uVar7 = 1;
  }
  else {
    _swift_bridgeObjectRetain(puVar2);
    FUN_1004ad220();
    if ((param_3 & 1) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined8 *)(*(long *)(puVar2 + 0x38) + param_2 * 8);
    }
    uVar7 = (uint)param_3 ^ 1;
    _swift_bridgeObjectRelease(puVar2);
  }
  _swift_bridgeObjectRelease(puVar2);
  auVar10._8_4_ = uVar7 & 1;
  auVar10._0_8_ = uVar6;
  auVar10._12_4_ = 0;
  return auVar10;
}


// rea decompile_all
// name: FUN_10054f168
// address: 0x10054f168
// body: available
// range: 0x10054f168-0x10054f2ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10054f168(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  UTType UVar5;
  long extraout_x8;
  long unaff_x21;
  undefined1 *puVar6;
  
  lVar2 = 0;
  FUN_10054d770();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &stack0xffffffffffffffc0 + lVar2;
  FUN_10054bdb4(param_1,puVar6);
  puVar3 = &DAT_100780be8;
  FUN_1001be828();
  puVar4 = puVar6;
  (**(code **)(*(long *)(puVar3 + -8) + 0x30))(puVar6,3,puVar3);
  iVar1 = (int)puVar4;
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      _swift_bridgeObjectRelease(*(undefined8 *)(&stack0xffffffffffffffc8 + lVar2));
      _swift_bridgeObjectRelease(*(undefined8 *)(&stack0xffffffffffffffd8 + lVar2));
      _swift_bridgeObjectRelease(*(undefined8 *)(&stack0xffffffffffffffe8 + lVar2));
      iVar1 = *(int *)(puVar3 + 0x50);
      FUN_10054f2f0(param_2,param_3);
      if (unaff_x21 == 0) {
        UVar5 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
        (**(code **)(*(long *)(UVar5.unknown + -8) + 8))(puVar6 + iVar1,UVar5.unknown);
      }
      else {
        UVar5 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
        (**(code **)(*(long *)(UVar5.unknown + -8) + 8))(puVar6 + iVar1,UVar5.unknown);
      }
    }
    else {
      FUN_10054f2f0(param_2,param_3);
    }
  }
  else if (iVar1 == 2) {
    FUN_10054f3fc(param_2,param_3);
  }
  else {
    FUN_10054f55c(param_2,param_3);
  }
  return;
}


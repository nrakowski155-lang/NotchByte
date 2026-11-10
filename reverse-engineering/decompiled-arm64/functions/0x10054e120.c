// rea decompile_all
// name: FUN_10054e120
// address: 0x10054e120
// body: available
// range: 0x10054e120-0x10054e26f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10054e120(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  UTType UVar4;
  UTType UVar5;
  long extraout_x8;
  code *pcVar6;
  undefined1 *puVar7;
  
  lVar2 = 0;
  FUN_10054d770();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &stack0xffffffffffffffd0 + lVar2;
  FUN_10054bdb4();
  puVar3 = &DAT_100780be8;
  FUN_1001be828();
  UVar4.unknown = puVar7;
  (**(code **)(*(long *)(puVar3 + -8) + 0x30))(puVar7,3,puVar3);
  iVar1 = (int)UVar4.unknown;
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      _swift_bridgeObjectRelease(*(undefined8 *)(&stack0xffffffffffffffd8 + lVar2));
      _swift_bridgeObjectRelease(*(undefined8 *)(&stack0xffffffffffffffe8 + lVar2));
      _swift_bridgeObjectRelease(*(undefined8 *)(&stack0xfffffffffffffff8 + lVar2));
      iVar1 = *(int *)(puVar3 + 0x50);
      UVar5 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
      pcVar6 = *(code **)(*(long *)(UVar5.unknown + -8) + 0x20);
      UVar4.unknown = puVar7 + iVar1;
    }
    else {
      if (DAT_10077e708 != -1) {
        _swift_once(&DAT_10077e708,FUN_10054f9a0);
      }
      UVar5 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
      UVar4 = UVar5;
      FUN_100009074(UVar5.unknown,&DAT_100784610);
      pcVar6 = *(code **)(*(long *)(UVar5.unknown + -8) + 0x10);
    }
    (*pcVar6)(param_1,UVar4.unknown,UVar5.unknown);
  }
  else if (iVar1 == 2) {
    UniformTypeIdentifiers::UTType::get_plainText(UVar4);
  }
  else {
    UniformTypeIdentifiers::UTType::get_rtf(UVar4);
  }
  return;
}


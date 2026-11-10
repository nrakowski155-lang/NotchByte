// rea decompile_all
// name: FUN_1004e92e0
// address: 0x1004e92e0
// body: available
// range: 0x1004e92e0-0x1004e941f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e92e0(undefined8 param_1)

{
  undefined *puVar1;
  Locale LVar2;
  long lVar3;
  long extraout_x8;
  long unaff_x20;
  undefined1 *puVar4;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [24];
  long local_50;
  long local_48;
  
  puVar1 = &DAT_10077a8b8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar4 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_10023643c(param_1,auStack_68,&DAT_10077a8d0);
  if (local_50 == 0) {
    FUN_10024dacc(auStack_68,&DAT_10077a8d0);
    LVar2 = Foundation::Locale::typeMetadataAccessor();
    (**(code **)(*(long *)(LVar2.unknown + -8) + 0x38))(puVar4,1,1,LVar2.unknown);
  }
  else {
    FUN_10003655c(auStack_68,local_50);
    (**(code **)(local_48 + 8))(puVar4,local_50,local_48);
    LVar2 = Foundation::Locale::typeMetadataAccessor();
    (**(code **)(*(long *)(LVar2.unknown + -8) + 0x38))(puVar4,0,1,LVar2.unknown);
    FUN_100009f08(auStack_68);
  }
  lVar3 = 0;
  FUN_1004e9420();
  Foundation::Calendar::_set_locale((Calendar *)(unaff_x20 + *(int *)(lVar3 + 0x28)));
  FUN_10024dacc(param_1,&DAT_10077a8d0);
  return;
}


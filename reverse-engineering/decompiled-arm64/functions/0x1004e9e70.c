// rea decompile_all
// name: FUN_1004e9e70
// address: 0x1004e9e70
// body: available
// range: 0x1004e9e70-0x1004e9feb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e9e70(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  Locale LVar2;
  long lVar3;
  long extraout_x8;
  undefined1 *puVar4;
  undefined1 auStack_90 [24];
  long local_78;
  long local_70;
  undefined2 local_68 [12];
  undefined *local_50;
  undefined **ppuStack_48;
  
  puVar1 = &DAT_10077a8b8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar4 = auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  *(undefined1 *)(param_1 + 0x11) = 1;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  local_50 = &DAT_10073fad8;
  ppuStack_48 = &PTR_PTR_10073fa48;
  local_68[0] = 0x100;
  FUN_10023643c(local_68,auStack_90,&DAT_10077a8d0);
  if (local_78 == 0) {
    FUN_10024dacc(auStack_90,&DAT_10077a8d0);
    LVar2 = Foundation::Locale::typeMetadataAccessor();
    (**(code **)(*(long *)(LVar2.unknown + -8) + 0x38))(puVar4,1,1,LVar2.unknown);
  }
  else {
    FUN_10003655c(auStack_90,local_78);
    (**(code **)(local_70 + 8))(puVar4,local_78,local_70);
    LVar2 = Foundation::Locale::typeMetadataAccessor();
    (**(code **)(*(long *)(LVar2.unknown + -8) + 0x38))(puVar4,0,1,LVar2.unknown);
    FUN_100009f08(auStack_90);
  }
  lVar3 = 0;
  FUN_1004e9420();
  Foundation::Calendar::_set_locale((Calendar *)(param_1 + *(int *)(lVar3 + 0x28)));
  FUN_10024dacc(local_68,&DAT_10077a8d0);
  *(undefined8 *)(param_1 + 0x28) = param_2;
  *(undefined1 *)(param_1 + 0x30) = 0;
  return;
}


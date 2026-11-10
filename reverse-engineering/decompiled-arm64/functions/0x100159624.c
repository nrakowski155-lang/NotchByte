// rea decompile_all
// name: FUN_100159624
// address: 0x100159624
// body: available
// range: 0x100159624-0x1001597e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100159758) */

void FUN_100159624(long param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined *puVar5;
  long extraout_x8;
  undefined1 *unaff_x20;
  long unaff_x21;
  long lVar6;
  undefined1 auStack_60 [12];
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  
  puVar2 = &DAT_100769c80;
  FUN_1000025c4();
  lVar6 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_10015bc84();
  Swift::Encoder::_container();
  local_51 = 0;
  Swift::KeyedEncodingContainer::_encode(*unaff_x20,&local_51,puVar2);
  if (unaff_x21 == 0) {
    local_52 = 1;
    Swift::KeyedEncodingContainer::_encodeIfPresent
              (*(undefined8 *)(unaff_x20 + 8),*(undefined8 *)(unaff_x20 + 0x10),&local_52,puVar2);
    local_53 = 2;
    Swift::KeyedEncodingContainer::_encodeIfPresent
              (*(undefined8 *)(unaff_x20 + 0x18),*(undefined8 *)(unaff_x20 + 0x20),&local_53,puVar2)
    ;
    lVar3 = 0;
    FUN_10015b408();
    iVar1 = *(int *)(lVar3 + 0x1c);
    local_54 = 3;
    uVar4 = 0;
    FUN_100237754(0);
    puVar5 = &DAT_100769c88;
    FUN_100002a04(&DAT_100769c88,FUN_100237754,&TargetProtocolConformanceDescriptor_10062b5c4);
    Swift::KeyedEncodingContainer::_encode(unaff_x20 + iVar1,&local_54,puVar2,uVar4,puVar5);
    (**(code **)(lVar6 + 8))(auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar2);
  }
  else {
    (**(code **)(lVar6 + 8))(auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar2);
  }
  return;
}


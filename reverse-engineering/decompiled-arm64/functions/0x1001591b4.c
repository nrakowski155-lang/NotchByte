// rea decompile_all
// name: FUN_1001591b4
// address: 0x1001591b4
// body: available
// range: 0x1001591b4-0x1001592ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001591b4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  long extraout_x8;
  long unaff_x21;
  long lVar2;
  long lVar3;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 local_52;
  undefined1 local_51;
  
  puVar1 = &DAT_100769ca0;
  local_70 = param_4;
  uStack_68 = param_5;
  FUN_1000025c4();
  lVar2 = *(long *)(puVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar2 + 0x40));
  lVar3 = (long)&local_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_10015bfbc();
  Swift::Encoder::_container();
  local_51 = 0;
  Swift::KeyedEncodingContainer::_encode(param_2,param_3,&local_51,puVar1);
  if (unaff_x21 == 0) {
    local_52 = 1;
    Swift::KeyedEncodingContainer::_encode(local_70,uStack_68,&local_52,puVar1);
    (**(code **)(lVar2 + 8))(lVar3,puVar1);
  }
  else {
    (**(code **)(lVar2 + 8))(lVar3,puVar1);
  }
  return;
}


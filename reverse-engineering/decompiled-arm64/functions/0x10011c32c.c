// rea decompile_all
// name: FUN_10011c32c
// address: 0x10011c32c
// body: available
// range: 0x10011c32c-0x10011c503 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010011c478) */

void FUN_10011c32c(long param_1)

{
  undefined *puVar1;
  KeyedEncodingContainer<undefined> KVar2;
  ulong uVar3;
  long extraout_x8;
  undefined8 *unaff_x20;
  long unaff_x21;
  long lVar4;
  undefined1 auStack_70 [15];
  undefined1 local_61;
  undefined8 local_60;
  undefined8 uStack_58;
  
  puVar1 = &DAT_100767df8;
  FUN_1000025c4();
  lVar4 = *(long *)(puVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_10011cf58();
  KVar2 = Swift::Encoder::_container();
  uStack_58 = unaff_x20[1];
  local_60 = *unaff_x20;
  local_61 = 0;
  FUN_100036640();
  Swift::KeyedEncodingContainer::_encode(&local_60,&local_61,puVar1,&DAT_10070fa90,KVar2.unknown);
  if (unaff_x21 == 0) {
    local_60._0_1_ = 1;
    Swift::KeyedEncodingContainer::_encode(*(undefined1 *)(unaff_x20 + 2),&local_60,puVar1);
    uVar3 = (ulong)*(byte *)((long)unaff_x20 + 0x11);
    local_60 = CONCAT71(local_60._1_7_,2);
    Swift::KeyedEncodingContainer::_encode(uVar3,&local_60,puVar1);
    uStack_58 = unaff_x20[4];
    local_60 = unaff_x20[3];
    local_61 = 3;
    FUN_10011cfd8();
    Swift::KeyedEncodingContainer::_encode(&local_60,&local_61,puVar1,&DAT_100740b48,uVar3);
    local_60 = CONCAT71(local_60._1_7_,4);
    Swift::KeyedEncodingContainer::_encode(*(undefined1 *)(unaff_x20 + 5),&local_60,puVar1);
    (**(code **)(lVar4 + 8))(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar1);
  }
  else {
    (**(code **)(lVar4 + 8))(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar1);
  }
  return;
}


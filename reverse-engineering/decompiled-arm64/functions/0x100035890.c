// rea decompile_all
// name: FUN_100035890
// address: 0x100035890
// body: available
// range: 0x100035890-0x100035a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100035890(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined *puVar3;
  undefined *puVar4;
  long extraout_x8;
  byte *unaff_x20;
  long unaff_x21;
  long lVar5;
  undefined1 auStack_70 [15];
  undefined1 local_61;
  ulong local_60;
  undefined8 uStack_58;
  
  puVar1 = &DAT_10075fe48;
  FUN_1000025c4();
  lVar5 = *(long *)(puVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_100036580();
  Swift::Encoder::_container();
  uVar2 = (ulong)*unaff_x20;
  local_60 = local_60 & 0xffffffffffffff00;
  Swift::KeyedEncodingContainer::_encode(uVar2,&local_60,puVar1);
  if (unaff_x21 == 0) {
    uStack_58 = *(undefined8 *)(unaff_x20 + 0x10);
    local_60 = *(ulong *)(unaff_x20 + 8);
    local_61 = 1;
    FUN_100036640();
    Swift::KeyedEncodingContainer::_encode(&local_60,&local_61,puVar1,&DAT_10070fa90,uVar2);
    local_60 = *(ulong *)(unaff_x20 + 0x18);
    local_61 = 2;
    puVar3 = &DAT_10075fe30;
    FUN_1000025c4(&DAT_10075fe30);
    puVar4 = &DAT_10075fe58;
    FUN_100036680(&DAT_10075fe58,FUN_1000366e8,
                  PTR__Swift__Swift__Array<undefined>_>Swift__Encodable_1007016f0);
    Swift::KeyedEncodingContainer::_encode(&local_60,&local_61,puVar1,puVar3,puVar4);
    local_60._0_1_ = 3;
    Swift::KeyedEncodingContainer::_encode(unaff_x20[0x20],&local_60,puVar1);
    local_60 = CONCAT71(local_60._1_7_,4);
    Swift::KeyedEncodingContainer::_encode(*(undefined8 *)(unaff_x20 + 0x28),&local_60,puVar1);
  }
  (**(code **)(lVar5 + 8))(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar1);
  return;
}


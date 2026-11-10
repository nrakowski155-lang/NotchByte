// rea decompile_all
// name: FUN_1000af2a8
// address: 0x1000af2a8
// body: available
// range: 0x1000af2a8-0x1000af55b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000af2a8(undefined8 param_1,long param_2,uint param_3,ulong param_4,ulong param_5)

{
  ulong uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long extraout_x8;
  long unaff_x21;
  long lVar5;
  undefined1 auStack_80 [8];
  ulong local_78;
  undefined1 local_69;
  ulong local_68;
  
  puVar2 = &DAT_100763ca8;
  local_78 = param_5;
  FUN_1000025c4();
  lVar5 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  FUN_10003655c(param_2,*(undefined8 *)(param_2 + 0x18));
  FUN_1000b1540();
  Swift::Encoder::_container();
  local_68 = local_68 & 0xffffffffffffff00;
  Swift::KeyedEncodingContainer::_encode(param_3 & 1,&local_68,puVar2);
  uVar1 = local_78;
  if (unaff_x21 == 0) {
    local_68._0_1_ = 1;
    Swift::KeyedEncodingContainer::_encode(param_3 >> 8 & 1,&local_68,puVar2);
    local_68 = CONCAT71(local_68._1_7_,2);
    Swift::KeyedEncodingContainer::_encode(param_1,&local_68,puVar2);
    local_69 = 3;
    puVar3 = &DAT_100763c88;
    local_68 = param_4;
    FUN_1000025c4(&DAT_100763c88);
    puVar4 = &DAT_100763cb0;
    FUN_1000b15c0(&DAT_100763cb0,FUN_1000b1628,
                  PTR__Swift__Swift__Set<undefined>_>Swift__Encodable_100701840);
    Swift::KeyedEncodingContainer::_encode(&local_68,&local_69,puVar2,puVar3,puVar4);
    local_68._0_1_ = 4;
    Swift::KeyedEncodingContainer::_encode((uint)uVar1 & 1,&local_68,puVar2);
    local_68._0_1_ = 5;
    Swift::KeyedEncodingContainer::_encode(uVar1 >> 8 & 1,&local_68,puVar2);
    local_68._0_1_ = 6;
    Swift::KeyedEncodingContainer::_encode(uVar1 >> 0x10 & 1,&local_68,puVar2);
    local_68._0_1_ = 7;
    Swift::KeyedEncodingContainer::_encode(uVar1 >> 0x18 & 1,&local_68,puVar2);
    local_68._0_1_ = 8;
    Swift::KeyedEncodingContainer::_encode(uVar1 >> 0x20 & 1,&local_68,puVar2);
    local_68._0_1_ = 9;
    Swift::KeyedEncodingContainer::_encode(uVar1 >> 0x28 & 1,&local_68,puVar2);
    local_68 = CONCAT71(local_68._1_7_,10);
    Swift::KeyedEncodingContainer::_encode(uVar1 >> 0x30 & 1,&local_68,puVar2);
    (**(code **)(lVar5 + 8))(auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar2);
  }
  else {
    (**(code **)(lVar5 + 8))(auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar2);
  }
  return;
}


// rea decompile_all
// name: FUN_100247b48
// address: 0x100247b48
// body: available
// range: 0x100247b48-0x100247dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100247b48(long param_1)

{
  undefined *puVar1;
  KeyedEncodingContainer<undefined> KVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long extraout_x8;
  undefined1 *unaff_x20;
  long unaff_x21;
  long lVar6;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 local_51;
  
  puVar1 = &DAT_100770770;
  FUN_1001be828();
  lVar6 = *(long *)(puVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_100248e34();
  KVar2 = Swift::Encoder::_container();
  local_51 = 0;
  local_70._0_1_ = *unaff_x20;
  FUN_100248e74();
  puVar3 = &local_70;
  Swift::KeyedEncodingContainer::_encode(puVar3,&local_51,puVar1,&DAT_10071d828,KVar2.unknown);
  if (unaff_x21 == 0) {
    local_70 = CONCAT71(local_70._1_7_,unaff_x20[1]);
    local_51 = 1;
    FUN_100248eb4();
    puVar4 = &local_70;
    Swift::KeyedEncodingContainer::_encodeIfPresent(puVar4,&local_51,puVar1,&DAT_10071d8a8,puVar3);
    uStack_68 = *(undefined8 *)(unaff_x20 + 0x10);
    local_70 = *(undefined8 *)(unaff_x20 + 8);
    local_51 = 2;
    FUN_100248ef4();
    Swift::KeyedEncodingContainer::_encodeIfPresent
              (&local_70,&local_51,puVar1,&DAT_10071dde8,puVar4);
    local_70._0_1_ = 3;
    Swift::KeyedEncodingContainer::_encodeIfPresent
              (*(undefined8 *)(unaff_x20 + 0x18),*(undefined8 *)(unaff_x20 + 0x20),&local_70,puVar1)
    ;
    local_70._0_1_ = 4;
    Swift::KeyedEncodingContainer::_encodeIfPresent
              (*(undefined8 *)(unaff_x20 + 0x28),*(undefined8 *)(unaff_x20 + 0x30),&local_70,puVar1)
    ;
    uVar5 = *(undefined8 *)(unaff_x20 + 0x38);
    local_70._0_1_ = 5;
    Swift::KeyedEncodingContainer::_encodeIfPresent
              (uVar5,*(undefined8 *)(unaff_x20 + 0x40),&local_70,puVar1);
    local_70._0_1_ = unaff_x20[0x68];
    local_51 = 6;
    FUN_100248f34();
    Swift::KeyedEncodingContainer::_encodeIfPresent(&local_70,&local_51,puVar1,&DAT_10071d7a8,uVar5)
    ;
    local_70._0_1_ = 7;
    Swift::KeyedEncodingContainer::_encodeIfPresent
              (*(undefined8 *)(unaff_x20 + 0x48),*(undefined8 *)(unaff_x20 + 0x50),&local_70,puVar1)
    ;
    local_70._0_1_ = 8;
    Swift::KeyedEncodingContainer::_encodeIfPresent
              (*(undefined8 *)(unaff_x20 + 0x58),*(undefined8 *)(unaff_x20 + 0x60),&local_70,puVar1)
    ;
  }
  (**(code **)(lVar6 + 8))((long)&local_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar1);
  return;
}


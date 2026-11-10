// rea decompile_all
// name: switchD_1001a1538::caseD_1c
// address: 0x1001a16e0
// body: available
// range: 0x1001a16e0-0x1001a1a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void switchD_1001a1538::caseD_1c(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  long extraout_x8;
  byte *unaff_x20;
  long unaff_x21;
  long lVar5;
  ulong local_70;
  undefined8 uStack_68;
  undefined1 local_51;
  
  puVar1 = &DAT_10076b7d0;
  FUN_1000025c4();
  lVar5 = *(long *)(puVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_1001a2ba4();
  Swift::Encoder::_container();
  uVar2 = (ulong)*unaff_x20;
  local_70 = local_70 & 0xffffffffffffff00;
  Swift::KeyedEncodingContainer::_encode(uVar2,&local_70,puVar1);
  if (unaff_x21 == 0) {
    local_51 = 1;
    local_70._0_1_ = unaff_x20[1];
    FUN_1001a2c64();
    Swift::KeyedEncodingContainer::_encode(&local_70,&local_51,puVar1,&DAT_100714e58,uVar2);
    local_70._0_1_ = 2;
    Swift::KeyedEncodingContainer::_encode(unaff_x20[2],&local_70,puVar1);
    local_70._0_1_ = 3;
    Swift::KeyedEncodingContainer::_encode(*(undefined8 *)(unaff_x20 + 8),&local_70,puVar1);
    local_70._0_1_ = 4;
    Swift::KeyedEncodingContainer::_encode(*(undefined8 *)(unaff_x20 + 0x10),&local_70,puVar1);
    local_70._0_1_ = 5;
    Swift::KeyedEncodingContainer::_encode(unaff_x20[0x18],&local_70,puVar1);
    local_70 = CONCAT71(local_70._1_7_,6);
    Swift::KeyedEncodingContainer::_encode(unaff_x20[0x19],&local_70,puVar1);
    uStack_68 = *(undefined8 *)(unaff_x20 + 0x28);
    local_70 = *(ulong *)(unaff_x20 + 0x20);
    local_51 = 7;
    uVar3 = 0;
    FUN_100002820(0);
    puVar4 = &DAT_10076b7e0;
    FUN_1001a2ca4(&DAT_10076b7e0,PTR_CoreGraphics____C__CGSize_>Swift__Encodable_100703160);
    Swift::KeyedEncodingContainer::_encode(&local_70,&local_51,puVar1,uVar3,puVar4);
    local_70._0_1_ = 8;
    Swift::KeyedEncodingContainer::_encode(*(undefined8 *)(unaff_x20 + 0x30),&local_70,puVar1);
    local_70._0_1_ = 9;
    Swift::KeyedEncodingContainer::_encode(unaff_x20[0x38],&local_70,puVar1);
    local_70._0_1_ = 10;
    Swift::KeyedEncodingContainer::_encode(unaff_x20[0x39],&local_70,puVar1);
    local_70._0_1_ = 0xb;
    Swift::KeyedEncodingContainer::_encode(unaff_x20[0x3a],&local_70,puVar1);
    local_70._0_1_ = 0xc;
    Swift::KeyedEncodingContainer::_encode(unaff_x20[0x3b],&local_70,puVar1);
    uVar2 = (ulong)unaff_x20[0x3c];
    local_70._0_1_ = 0xd;
    Swift::KeyedEncodingContainer::_encode(uVar2,&local_70,puVar1);
    local_70 = CONCAT71(local_70._1_7_,unaff_x20[0x3d]);
    local_51 = 0xe;
    FUN_1001a2ce4();
    Swift::KeyedEncodingContainer::_encode(&local_70,&local_51,puVar1,&DAT_10070f2f0,uVar2);
  }
  (**(code **)(lVar5 + 8))((long)&local_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar1);
  return;
}


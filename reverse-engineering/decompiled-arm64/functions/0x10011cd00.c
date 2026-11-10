// rea decompile_all
// name: FUN_10011cd00
// address: 0x10011cd00
// body: available
// range: 0x10011cd00-0x10011cf57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010011cf08) */
/* WARNING: Removing unreachable block (ram,0x00010011ce74) */

void FUN_10011cd00(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  bool bVar3;
  bool bVar4;
  undefined *puVar5;
  KeyedDecodingContainer<undefined> KVar6;
  undefined7 extraout_var;
  long extraout_x8;
  long unaff_x21;
  long lVar8;
  undefined1 auStack_90 [8];
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_74;
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined8 local_68;
  undefined1 local_51;
  undefined8 uVar7;
  
  puVar5 = &DAT_100767de0;
  FUN_1000025c4();
  lVar8 = *(long *)(puVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  FUN_10003655c(param_2,*(undefined8 *)(param_2 + 0x18));
  FUN_10011cf58();
  KVar6 = Swift::Decoder::_container();
  if (unaff_x21 == 0) {
    local_51 = 0;
    FUN_1000365c0();
    Swift::KeyedDecodingContainer::_decode
              (&local_70,&DAT_10070fa90,&local_51,puVar5,&DAT_10070fa90,KVar6.unknown);
    uVar2 = local_68;
    uVar1 = CONCAT71(uStack_6f,local_70);
    local_70 = 1;
    bVar3 = Swift::KeyedDecodingContainer::_decode(&local_70,puVar5);
    local_70 = 2;
    bVar4 = Swift::KeyedDecodingContainer::_decode(&local_70,puVar5);
    uVar7 = CONCAT71(extraout_var,bVar4);
    local_74 = (undefined4)uVar7;
    local_51 = 3;
    FUN_10011cf98();
    Swift::KeyedDecodingContainer::_decode
              (&local_70,&DAT_100740b48,&local_51,puVar5,&DAT_100740b48,uVar7);
    local_88 = CONCAT71(uStack_6f,local_70);
    local_80 = uVar2;
    local_70 = 4;
    _swift_bridgeObjectRetain(local_68);
    bVar4 = Swift::KeyedDecodingContainer::_decode(&local_70,puVar5);
    (**(code **)(lVar8 + 8))(auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar5);
    FUN_100009f08(param_2);
    _swift_bridgeObjectRelease(local_68);
    *param_1 = uVar1;
    param_1[1] = local_80;
    *(bool *)(param_1 + 2) = bVar3;
    *(byte *)((long)param_1 + 0x11) = (byte)local_74 & 1;
    param_1[3] = local_88;
    param_1[4] = local_68;
    *(bool *)(param_1 + 5) = bVar4;
  }
  else {
    FUN_100009f08(param_2);
    _swift_bridgeObjectRelease(0xe800000000000000);
  }
  return;
}


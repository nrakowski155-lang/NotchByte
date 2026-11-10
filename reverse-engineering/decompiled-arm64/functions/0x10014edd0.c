// rea decompile_all
// name: FUN_10014edd0
// address: 0x10014edd0
// body: available
// range: 0x10014edd0-0x10014f0bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010014ef7c) */
/* WARNING: Removing unreachable block (ram,0x00010014eecc) */

void FUN_10014edd0(long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  long lVar4;
  URL UVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  long extraout_x8;
  undefined1 *unaff_x20;
  long unaff_x21;
  long lVar8;
  undefined1 auStack_60 [4];
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  
  puVar2 = &DAT_100769588;
  FUN_1000025c4();
  lVar8 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_10014fe0c();
  Swift::Encoder::_container();
  local_51 = 0;
  Swift::KeyedEncodingContainer::_encode(*unaff_x20,&local_51,puVar2);
  if (unaff_x21 == 0) {
    local_52 = 1;
    puVar3 = &local_52;
    Swift::KeyedEncodingContainer::_encode(*(undefined8 *)(unaff_x20 + 8),puVar3,puVar2);
    local_53 = unaff_x20[0x10];
    local_54 = 2;
    FUN_10014ff0c();
    Swift::KeyedEncodingContainer::_encode(&local_53,&local_54,puVar2,&DAT_1007136d8,puVar3);
    local_55 = 3;
    Swift::KeyedEncodingContainer::_encode(*(undefined8 *)(unaff_x20 + 0x18),&local_55,puVar2);
    local_56 = 4;
    Swift::KeyedEncodingContainer::_encode(*(undefined8 *)(unaff_x20 + 0x20),&local_56,puVar2);
    lVar4 = 0;
    FUN_10014eb74();
    iVar1 = *(int *)(lVar4 + 0x24);
    local_57 = 5;
    UVar5 = Foundation::URL::typeMetadataAccessor();
    puVar6 = &DAT_100769598;
    FUN_100002a04(&DAT_100769598,PTR_typeMetadataAccessor_1006fd630,
                  PTR_Foundation__Foundation__URL_>Swift__Encodable_1006fd640);
    Swift::KeyedEncodingContainer::_encodeIfPresent
              (unaff_x20 + iVar1,&local_57,puVar2,UVar5.unknown,puVar6);
    local_58 = 6;
    puVar3 = &local_58;
    Swift::KeyedEncodingContainer::_encode
              (*(undefined8 *)(unaff_x20 + *(int *)(lVar4 + 0x28)),puVar3,puVar2);
    local_59 = unaff_x20[*(int *)(lVar4 + 0x2c)];
    local_5a = 7;
    FUN_10014ff4c();
    puVar7 = &local_59;
    Swift::KeyedEncodingContainer::_encode(puVar7,&local_5a,puVar2,&DAT_100712510,puVar3);
    local_5b = unaff_x20[*(int *)(lVar4 + 0x30)];
    local_5c = 8;
    FUN_10014ff8c();
    Swift::KeyedEncodingContainer::_encode(&local_5b,&local_5c,puVar2,&DAT_100716a10,puVar7);
    (**(code **)(lVar8 + 8))(auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar2);
  }
  else {
    (**(code **)(lVar8 + 8))(auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar2);
  }
  return;
}


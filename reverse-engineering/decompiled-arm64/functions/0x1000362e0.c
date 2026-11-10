// rea decompile_all
// name: FUN_1000362e0
// address: 0x1000362e0
// body: available
// range: 0x1000362e0-0x10003655b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001000364a0) */

void FUN_1000362e0(byte *param_1,long param_2)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined7 extraout_var;
  undefined *puVar5;
  undefined7 extraout_var_00;
  long extraout_x8;
  long unaff_x21;
  long lVar6;
  double dVar7;
  undefined1 auStack_a0 [4];
  undefined4 local_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_84;
  undefined *local_80;
  undefined1 local_71;
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined8 uVar4;
  
  puVar2 = &DAT_10075fe10;
  FUN_1000025c4();
  lVar6 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  puVar3 = &DAT_10075fe18;
  FUN_1000025c4();
  _swift_initStaticObject();
  local_80 = puVar3;
  FUN_10003655c(param_2,*(undefined8 *)(param_2 + 0x18));
  FUN_100036580();
  Swift::Decoder::_container();
  if (unaff_x21 == 0) {
    local_70 = 0;
    bVar1 = Swift::KeyedDecodingContainer::_decode(&local_70,puVar2);
    uVar4 = CONCAT71(extraout_var,bVar1);
    local_84 = (undefined4)uVar4;
    local_71 = 1;
    FUN_1000365c0();
    Swift::KeyedDecodingContainer::_decode
              (&local_70,&DAT_10070fa90,&local_71,puVar2,&DAT_10070fa90,uVar4);
    uVar4 = CONCAT71(uStack_6f,local_70);
    puVar3 = &DAT_10075fe30;
    FUN_1000025c4(&DAT_10075fe30);
    local_71 = 2;
    puVar5 = &DAT_10075fe38;
    FUN_100036680(&DAT_10075fe38,FUN_100036600,
                  PTR__Swift__Swift__Array<undefined>_>Swift__Decodable_100701720);
    Swift::KeyedDecodingContainer::_decode(&local_70,puVar3,&local_71,puVar2,puVar3,puVar5);
    uStack_90 = uStack_68;
    local_80 = (undefined *)CONCAT71(uStack_6f,local_70);
    local_70 = 3;
    local_98 = uVar4;
    bVar1 = Swift::KeyedDecodingContainer::_decode(&local_70,puVar2);
    local_9c = (undefined4)CONCAT71(extraout_var_00,bVar1);
    local_70 = 4;
    dVar7 = Swift::KeyedDecodingContainer::_decode(&local_70,puVar2);
    (**(code **)(lVar6 + 8))(auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar2);
    FUN_100009f08(param_2);
    *param_1 = (byte)local_84 & 1;
    *(undefined8 *)(param_1 + 8) = local_98;
    *(undefined8 *)(param_1 + 0x10) = uStack_90;
    *(undefined **)(param_1 + 0x18) = local_80;
    param_1[0x20] = (byte)local_9c & 1;
    *(double *)(param_1 + 0x28) = dVar7;
  }
  else {
    FUN_100009f08(param_2);
    _swift_bridgeObjectRelease(local_80);
  }
  return;
}


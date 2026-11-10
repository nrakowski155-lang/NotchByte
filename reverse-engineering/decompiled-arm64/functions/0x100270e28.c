// rea decompile_all
// name: FUN_100270e28
// address: 0x100270e28
// body: available
// range: 0x100270e28-0x1002710a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100270e28(void)

{
  char *pcVar1;
  Date DVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  long extraout_x8;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 *unaff_x20;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  char *local_88;
  undefined8 uStack_80;
  undefined *local_70;
  undefined1 *local_68;
  
  DVar2 = Foundation::Date::typeMetadataAccessor();
  lVar10 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar8 = (long)&local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_1007709b8;
  FUN_1001be828();
  _swift_initStaticObject();
  pcVar1 = (char *)*unaff_x20;
  uVar9 = unaff_x20[1];
  pcVar5 = pcVar1;
  FUN_1001ac1c4(pcVar1,uVar9,puVar3);
  puVar4 = puVar3 + 0x20;
  _swift_arrayDestroy(puVar4,2,PTR___type_metadata_for_Swift_String_100701480);
  if (((ulong)pcVar5 & 1) == 0) {
    local_70 = &DAT_10071c318;
    FUN_10026f480();
    pcVar5 = "Token not provided by Apple";
    local_88 = pcVar1;
    uStack_80 = uVar9;
    local_68 = puVar4;
    FUN_100235eec();
    _swift_allocError(&DAT_10071e1c0,puVar4,0,0);
    FUN_10023643c(&local_88,puVar4 + 0x50,&DAT_10076f8d0);
    *puVar4 = 0;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    *(undefined8 *)(puVar4 + 0x90) = 0;
    *(undefined8 *)(puVar4 + 0x88) = 0;
    *(undefined8 *)(puVar4 + 0x98) = 0;
    puVar7 = (undefined8 *)(puVar4 + 0x78);
    *(undefined8 *)(puVar4 + 0x80) = 0;
    *puVar7 = 0;
    uVar6 = 0xd00000000000001c;
  }
  else {
    pcVar1 = ((String *)(unaff_x20 + 2))->str;
    uVar9 = unaff_x20[3];
    puVar4 = (undefined1 *)Swift::String::get_count(*(String *)(unaff_x20 + 2));
    if ((long)puVar4 < 0x100) {
      FUN_10026f91c();
      Foundation::Date::init();
      FUN_100236b84(lVar8);
      (**(code **)(lVar10 + 8))(lVar8,DVar2.unknown);
      return;
    }
    local_70 = &DAT_10071c778;
    FUN_100272434();
    pcVar5 = "Token not provided by Google";
    local_88 = pcVar1;
    uStack_80 = uVar9;
    local_68 = puVar4;
    FUN_100235eec();
    _swift_allocError(&DAT_10071e1c0,puVar4,0,0);
    FUN_10023643c(&local_88,puVar4 + 0x50,&DAT_10076f8d0);
    *puVar4 = 0;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    *(undefined8 *)(puVar4 + 0x90) = 0;
    *(undefined8 *)(puVar4 + 0x88) = 0;
    *(undefined8 *)(puVar4 + 0x98) = 0;
    puVar7 = (undefined8 *)(puVar4 + 0x78);
    *(undefined8 *)(puVar4 + 0x80) = 0;
    *puVar7 = 0;
    uVar6 = 0xd00000000000002f;
  }
  local_90 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  *(undefined8 *)(puVar4 + 0x18) = uVar6;
  *(ulong *)(puVar4 + 0x20) = (ulong)pcVar5 | 0x8000000000000000;
  *(undefined8 *)(puVar4 + 0x30) = 0;
  *(undefined8 *)(puVar4 + 0x28) = 0;
  *(undefined8 *)(puVar4 + 0x40) = 0;
  *(undefined8 *)(puVar4 + 0x38) = 0;
  *(undefined8 *)(puVar4 + 0x48) = 0;
  _swift_bridgeObjectRetain(uVar9);
  FUN_100235f2c(&local_b0,puVar7);
  FUN_10024dacc(&local_88,&DAT_10076f8d0);
  _swift_willThrow();
  return;
}


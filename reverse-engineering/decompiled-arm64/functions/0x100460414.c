// rea decompile_all
// name: FUN_100460414
// address: 0x100460414
// body: available
// range: 0x100460414-0x10046056f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100460414(long param_1)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  undefined *puVar7;
  long *unaff_x20;
  long unaff_x21;
  long lVar8;
  String SVar9;
  long local_88;
  long lStack_80;
  undefined1 local_78;
  long local_70;
  undefined1 auStack_68 [24];
  undefined8 local_50;
  undefined8 uStack_48;
  
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  Swift::Encoder::_unkeyedContainer();
  pcVar1 = (char *)0x2d;
  if ((char)unaff_x20[4] == '\0') {
    pcVar1 = (char *)0x2b;
  }
  FUN_10023628c(auStack_68,local_50);
  SVar9.bridgeObject = (void *)0xe100000000000000;
  SVar9.str = pcVar1;
  Swift::UnkeyedEncodingContainer::_encode(SVar9);
  _swift_bridgeObjectRelease(0xe100000000000000);
  if (unaff_x21 == 0) {
    lVar2 = *unaff_x20;
    lVar3 = unaff_x20[1];
    lVar4 = unaff_x20[2];
    lVar8 = unaff_x20[3];
    lVar5 = lVar2;
    FUN_10045f638(lVar2,lVar3,(char)lVar4,lVar8);
    if (lVar5 == 0) {
      FUN_10023628c(auStack_68,local_50);
      Swift::UnkeyedEncodingContainer::_encode(0);
    }
    else {
      local_88 = lVar2;
      lStack_80 = lVar3;
      local_78 = (char)lVar4;
      local_70 = lVar8;
      FUN_10023628c(auStack_68,local_50);
      puVar6 = &DAT_100777748;
      FUN_1001be828(&DAT_100777748);
      puVar7 = puVar6;
      FUN_100460934();
      Swift::UnkeyedEncodingContainer::_encode(&local_88,puVar6,puVar7,local_50,uStack_48);
    }
  }
  FUN_100009f08(auStack_68);
  return;
}


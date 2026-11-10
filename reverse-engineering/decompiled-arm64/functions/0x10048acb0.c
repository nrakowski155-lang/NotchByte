// rea decompile_all
// name: FUN_10048acb0
// address: 0x10048acb0
// body: available
// range: 0x10048acb0-0x10048af1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10048acb0(long param_1,ulong param_2,char param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  ulong uVar3;
  bool bVar4;
  char *pcVar5;
  undefined *puVar6;
  void *pvVar7;
  void *pvVar8;
  char *pcVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  undefined1 auStack_b8 [24];
  long local_a0;
  undefined8 local_98;
  ulong uStack_90;
  undefined *local_80;
  char *local_78;
  void *pvStack_70;
  undefined1 auStack_68 [24];
  
  pcVar5 = (char *)0x0;
  puVar6 = (undefined *)0x0;
  _swift_beginAccess(&DAT_100784438,auStack_68);
  if (DAT_100784438 != '\x01') {
    return;
  }
  bVar4 = (param_2 & 1) == 0;
  pcVar1 = (char *)0x6d6572206d6f7266;
  if (bVar4) {
    pcVar1 = (char *)0x636f6c206d6f7266;
  }
  pvVar7 = (void *)0xeb0000000065746f;
  if (bVar4) {
    pvVar7 = (void *)0xea00000000006c61;
  }
  if (param_3 == '\0') {
    local_98 = 0xd000000000000011;
    pcVar9 = "Try synchronizing";
  }
  else {
    if (param_3 == '\x01') {
      local_78 = (char *)0x0;
      pvStack_70 = (void *)0xe000000000000000;
      SVar10.bridgeObject = (void *)0xec0000002065756c;
      SVar10.str = (char *)0x6176206874697720;
      SVar16.bridgeObject = puVar6;
      SVar16.str = pcVar5;
      Swift::String::append(SVar10,SVar16);
      FUN_10023643c(param_4,auStack_b8,&DAT_100777c00);
      if (local_a0 == 0) {
        local_80 = PTR___type_metadata_for_Swift_String_100701480;
        local_98 = 0x6c696e;
        uStack_90 = 0xe300000000000000;
      }
      else {
        FUN_10003c3f8(auStack_b8,&local_98);
      }
      pcVar5 = PTR___type_metadata_for_Any_1007028c8 + 8;
      puVar6 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
      Swift::__print_unlocked
                (&local_98,&local_78,pcVar5,
                 PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                 PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                );
      FUN_100009f08(&local_98);
      SVar11.bridgeObject = (void *)0xe100000000000000;
      SVar11.str = (char *)0x20;
      SVar17.bridgeObject = puVar6;
      SVar17.str = pcVar5;
      Swift::String::append(SVar11,SVar17);
      uStack_90 = 0xed0000676e697a69;
      local_98 = 0x6e6f7268636e7953;
      pvVar8 = pvStack_70;
      pcVar9 = local_78;
      goto LAB_10048ae70;
    }
    pcVar9 = "Complete synchronization";
    local_98 = 0xd000000000000018;
  }
  uStack_90 = (ulong)(pcVar9 + -0x20) | 0x8000000000000000;
  pvVar8 = (void *)0xe100000000000000;
  pcVar9 = (char *)0x20;
LAB_10048ae70:
  SVar12.bridgeObject = (void *)0xe600000000000000;
  SVar12.str = (char *)0x272079656b20;
  SVar18.bridgeObject = puVar6;
  SVar18.str = pcVar5;
  Swift::String::append(SVar12,SVar18);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  SVar10 = *(String *)(param_1 + 0x10);
  _swift_bridgeObjectRetain(uVar2);
  SVar19.bridgeObject = puVar6;
  SVar19.str = pcVar5;
  Swift::String::append(SVar10,SVar19);
  _swift_bridgeObjectRelease(uVar2);
  SVar13.bridgeObject = (void *)0xe100000000000000;
  SVar13.str = (char *)0x27;
  SVar20.bridgeObject = puVar6;
  SVar20.str = pcVar5;
  Swift::String::append(SVar13,SVar20);
  SVar14.bridgeObject = pvVar8;
  SVar14.str = pcVar9;
  SVar21.bridgeObject = puVar6;
  SVar21.str = pcVar5;
  Swift::String::append(SVar14,SVar21);
  _swift_bridgeObjectRelease(pvVar8);
  SVar15.bridgeObject = pvVar7;
  SVar15.str = pcVar1;
  SVar22.bridgeObject = puVar6;
  SVar22.str = pcVar5;
  Swift::String::append(SVar15,SVar22);
  _swift_bridgeObjectRelease(pvVar7);
  uVar3 = uStack_90;
  FUN_10048aabc(local_98,uStack_90);
  _swift_bridgeObjectRelease(uVar3);
  return;
}


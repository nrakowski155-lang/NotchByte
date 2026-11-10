// rea decompile_all
// name: FUN_100398bc0
// address: 0x100398bc0
// body: available
// range: 0x100398bc0-0x100398e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100398bc0(undefined8 *param_1,char *param_2,void *param_3,undefined8 *param_4)

{
  char **ppcVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  _StringGuts _Var5;
  char *pcVar6;
  uint uVar7;
  long unaff_x21;
  undefined8 uVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  byte local_161;
  undefined8 local_160;
  undefined8 *puStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  char *local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  long local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  char *local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  local_130 = param_1[4];
  uStack_148 = param_1[1];
  uVar8 = *param_1;
  uStack_138 = param_1[3];
  uStack_140 = param_1[2];
  puVar4 = param_4;
  local_150 = uVar8;
  _swift_unknownObjectRetain(uVar8);
  FUN_10042f644(&local_120);
  if (local_e0 == 0) {
    _swift_unknownObjectRelease(local_150);
    goto LAB_100398cf4;
  }
  uStack_b8 = uStack_118;
  local_c0 = local_120;
  uStack_a8 = uStack_108;
  uStack_b0 = uStack_110;
  local_80 = local_e0;
  local_68 = local_c8;
  uStack_98 = uStack_f8;
  local_a0 = local_100;
  uStack_88 = uStack_e8;
  uStack_90 = uStack_f0;
  uStack_70 = uStack_d0;
  local_78 = local_d8;
  uVar3 = local_150;
  puVar2 = param_4;
  if ((local_120 == param_2) &&
     (uStack_b8._0_1_ = (byte)uStack_118, uVar7 = (uint)(byte)uStack_b8,
     uVar7 == ((uint)param_3 & 0xff))) {
    _swift_unknownObjectRelease(uVar8);
    uVar3 = local_150;
    param_1[1] = uStack_148;
    *param_1 = local_150;
    param_1[3] = uStack_138;
    param_1[2] = uStack_140;
    param_1[4] = local_130;
    _swift_unknownObjectRetain(local_150);
    ppcVar1 = &local_120;
    FUN_10019abfc(ppcVar1,FUN_100370998);
    FUN_10043aeb0();
    _Var5.unknown = *ppcVar1;
    pcVar6 = (char *)(ulong)*(byte *)(ppcVar1 + 1);
    puVar2 = (undefined8 *)0x0;
    FUN_10039924c();
    if (unaff_x21 != 0) {
      _swift_unknownObjectRelease(uVar3);
      FUN_10019abfc(&local_120,FUN_100266f44);
      goto LAB_100398cf4;
    }
    if ((((uint)puVar2 ^ (uint)param_4) & 1) == 0) {
      local_160 = 0;
      puStack_158 = (undefined8 *)0xe000000000000000;
      Swift::_StringGuts::grow(0x50,_Var5);
      SVar9.bridgeObject = (void *)0xec00000020726f66;
      SVar9.str = (char *)0x20544c5541464544;
      SVar14.bridgeObject = puVar4;
      SVar14.str = pcVar6;
      Swift::String::append(SVar9,SVar14);
      SVar10.bridgeObject = (void *)0xe400000000000000;
      SVar10.str = (char *)0x6c6f6f42;
      SVar15.bridgeObject = puVar4;
      SVar15.str = pcVar6;
      Swift::String::append(SVar10,SVar15);
      SVar11.bridgeObject = (void *)0x80000001005bebc0;
      SVar11.str = (char *)0xd000000000000011;
      SVar16.bridgeObject = puVar4;
      SVar16.str = pcVar6;
      Swift::String::append(SVar11,SVar16);
      FUN_10043b280();
      SVar12.bridgeObject = param_3;
      SVar12.str = param_2;
      SVar17.bridgeObject = puVar4;
      SVar17.str = pcVar6;
      Swift::String::append(SVar12,SVar17);
      _swift_bridgeObjectRelease(param_3);
      SVar13.bridgeObject = (void *)0x80000001005bf770;
      SVar13.str = (char *)0xd00000000000002d;
      SVar18.bridgeObject = puVar4;
      SVar18.str = pcVar6;
      Swift::String::append(SVar13,SVar18);
      local_161 = (byte)param_4 & 1;
      Swift::__print_unlocked
                (&local_161,&local_160,PTR___type_metadata_for_Swift_Bool_100701758,
                 PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                 PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                );
      param_4 = puStack_158;
      uVar8 = local_160;
      FUN_100457cbc(local_160,puStack_158,0xd000000000000013,0x80000001005aa230,0x161);
      puVar4 = param_4;
      _swift_bridgeObjectRelease();
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar4,0,0);
      *puVar4 = uVar8;
      _swift_willThrow();
      FUN_10019abfc(&local_120,FUN_100266f44);
      _swift_unknownObjectRelease(uVar3);
      goto LAB_100398cf4;
    }
  }
  param_4 = puVar2;
  _swift_unknownObjectRelease(uVar3);
  FUN_10019abfc(&local_120,FUN_100266f44);
LAB_100398cf4:
  return (uint)param_4 & 1;
}


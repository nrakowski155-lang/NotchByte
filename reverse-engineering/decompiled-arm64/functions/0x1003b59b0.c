// rea decompile_all
// name: FUN_1003b59b0
// address: 0x1003b59b0
// body: available
// range: 0x1003b59b0-0x1003b5b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003b59b0(void *param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  char *pcVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  char *pcVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  undefined8 local_158;
  undefined8 uStack_150;
  
  local_158 = 0;
  uStack_150 = 0xe000000000000000;
  Swift::_StringGuts::grow(0x16,param_2);
  uVar9 = uStack_150;
  uVar8 = local_158;
  SVar12.bridgeObject = (void *)0x80000001005bfbc0;
  SVar12.str = (char *)0xd000000000000014;
  SVar14.bridgeObject = param_4;
  SVar14.str = param_3;
  Swift::String::append(SVar12,SVar14);
  pcVar11 = (char *)0x128;
  _memcpy(&local_158,param_1,0x128);
  iVar10 = (int)&local_158;
  FUN_1003b9e88();
  pvVar2 = (void *)0xeb00000000646572;
  pcVar5 = (char *)0x6975716552676973;
  if (iVar10 != 4) {
    pvVar2 = (void *)0xec00000064657a69;
    pcVar5 = (char *)0x726f687475616e75;
  }
  pcVar1 = (char *)0x726574614c797274;
  if (iVar10 != 3) {
    pcVar1 = pcVar5;
  }
  pvVar4 = (void *)0xe800000000000000;
  if (iVar10 != 3) {
    pvVar4 = pvVar2;
  }
  pvVar2 = (void *)0x80000001005bfbe0;
  pcVar5 = (char *)0xd000000000000010;
  if (iVar10 != 1) {
    pvVar2 = (void *)0xed0000726f727245;
    pcVar5 = (char *)0x6c616e7265746e69;
  }
  pvVar3 = (void *)0xea00000000006c75;
  pcVar6 = (char *)0x6673736563637573;
  if (iVar10 != 0) {
    pvVar3 = pvVar2;
    pcVar6 = pcVar5;
  }
  if (iVar10 < 3) {
    pvVar4 = pvVar3;
    pcVar1 = pcVar6;
  }
  SVar13.bridgeObject = pvVar4;
  SVar13.str = pcVar1;
  SVar15.bridgeObject = param_4;
  SVar15.str = pcVar11;
  Swift::String::append(SVar13,SVar15);
  _swift_bridgeObjectRelease(pvVar4);
  SVar16.bridgeObject = param_4;
  SVar16.str = pcVar11;
  Swift::String::append((String)(ZEXT816(0xe000000000000000) << 0x40),SVar16);
  auVar7._8_8_ = uVar9;
  auVar7._0_8_ = uVar8;
  return auVar7;
}


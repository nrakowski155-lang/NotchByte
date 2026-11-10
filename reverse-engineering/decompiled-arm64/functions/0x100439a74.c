// rea decompile_all
// name: FUN_100439a74
// address: 0x100439a74
// body: available
// range: 0x100439a74-0x100439cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100439a74(undefined8 param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  long unaff_x20;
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
  String SVar19;
  
  uVar7 = *(ulong *)(unaff_x20 + 0x18) >> 1;
  if (*(ulong *)(unaff_x20 + 0x10) == uVar7) {
    if (*(long *)(unaff_x20 + 0x20) == 0) {
      return;
    }
    Swift::_StringGuts::grow(0x34,param_2);
    SVar9.bridgeObject = (void *)0x80000001005c2180;
    SVar9.str = (char *)0xd000000000000032;
    SVar13.bridgeObject = param_4;
    SVar13.str = param_3;
    Swift::String::append(SVar9,SVar13);
    SVar10 = Swift::CustomStringConvertible::get_description();
    SVar14.bridgeObject = param_4;
    SVar14.str = param_3;
    Swift::String::append(SVar10,SVar14);
    _swift_bridgeObjectRelease(SVar10.bridgeObject);
    uVar6 = 0x75;
  }
  else {
    if ((long)uVar7 <= (long)*(ulong *)(unaff_x20 + 0x10)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100439cf8);
      (*pcVar3)();
    }
    uVar8 = *(ulong *)(unaff_x20 + 0x20);
    uVar1 = -1 << (ulong)((uint)uVar8 & 0x1f);
    if (7 < uVar8) {
      uVar1 = 0;
    }
    uVar2 = 0xff >> (ulong)(-(uint)uVar8 & 0x1f);
    if (uVar8 < 0xfffffffffffffff9) {
      uVar2 = 0;
    }
    if ((uVar8 & 0x8000000000000000) != 0) {
      uVar1 = uVar2;
    }
    uVar2 = 0;
    if (0xffffffffffffffee < uVar8 - 9) {
      uVar2 = uVar1;
    }
    if (((uint)*(byte *)(*(long *)(unaff_x20 + 8) + uVar7 + -1) & (uVar2 ^ 0xffffffff)) == 0) {
      return;
    }
    Swift::_StringGuts::grow(0x43,param_2);
    SVar10.bridgeObject = (void *)0x80000001005c2150;
    SVar10.str = (char *)0xd000000000000027;
    SVar15.bridgeObject = param_4;
    SVar15.str = param_3;
    Swift::String::append(SVar10,SVar15);
    SVar10 = Swift::CustomStringConvertible::get_description();
    SVar16.bridgeObject = param_4;
    SVar16.str = param_3;
    Swift::String::append(SVar10,SVar16);
    _swift_bridgeObjectRelease(SVar10.bridgeObject);
    SVar11.bridgeObject = (void *)0xed0000202c676e69;
    SVar11.str = (char *)0x6464617020666f20;
    SVar17.bridgeObject = param_4;
    SVar17.str = param_3;
    Swift::String::append(SVar11,SVar17);
    SVar10 = Swift::CustomStringConvertible::get_description();
    SVar18.bridgeObject = param_4;
    SVar18.str = param_3;
    Swift::String::append(SVar10,SVar18);
    _swift_bridgeObjectRelease(SVar10.bridgeObject);
    SVar12.bridgeObject = (void *)0xeb00000000657479;
    SVar12.str = (char *)0x62206c616e696620;
    SVar19.bridgeObject = param_4;
    SVar19.str = param_3;
    Swift::String::append(SVar12,SVar19);
    uVar6 = 0x82;
  }
  puVar5 = (undefined8 *)0xe000000000000000;
  uVar4 = 0;
  FUN_100457f58(0,0xe000000000000000,0xd00000000000001d,0x80000001005aa450,uVar6);
  _swift_bridgeObjectRelease();
  FUN_100431cf4();
  _swift_allocError(&DAT_10073b0e8,puVar5,0,0);
  *puVar5 = uVar4;
  _swift_willThrow();
  return;
}


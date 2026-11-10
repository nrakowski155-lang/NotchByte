// rea decompile_all
// name: FUN_10042ebe0
// address: 0x10042ebe0
// body: available
// range: 0x10042ebe0-0x10042eedb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10042ebe0(ulong param_1)

{
  ulong uVar1;
  byte bVar2;
  code *pcVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  _StringGuts _Var10;
  undefined *puVar11;
  char *pcVar12;
  char *pcVar13;
  void *pvVar14;
  ulong uVar15;
  ulong *unaff_x20;
  long unaff_x21;
  ulong uVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  
  uVar16 = unaff_x20[2];
  uVar15 = unaff_x20[3] >> 1;
  if (uVar16 == uVar15) {
    return;
  }
  if ((long)uVar15 <= (long)uVar16) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10042eed8);
    (*pcVar3)();
  }
  uVar1 = *unaff_x20;
  puVar11 = (undefined *)unaff_x20[1];
  bVar2 = puVar11[uVar16];
  pcVar13 = (char *)(uVar16 + 1);
  unaff_x20[2] = (ulong)pcVar13;
  if (bVar2 == 0x80) {
    return;
  }
  if (-1 < (char)bVar2) {
    return;
  }
  if (SBORROW8(uVar15,(long)pcVar13)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10042eedc);
    (*pcVar3)();
  }
  uVar16 = (ulong)bVar2 & 0x7f;
  if ((long)(uVar15 - (long)pcVar13) < (long)uVar16) {
    return;
  }
  uVar15 = uVar16;
  uVar5 = uVar1;
  _Var10.unknown = puVar11;
  pcVar12 = pcVar13;
  FUN_1000dd580();
  uVar4 = uVar16;
  uVar9 = uVar1;
  FUN_100278aec();
  *unaff_x20 = uVar4;
  unaff_x20[1] = uVar9;
  unaff_x20[2] = (ulong)puVar11;
  unaff_x20[3] = (ulong)pcVar13;
  _swift_unknownObjectRetain(uVar1);
  pvVar14 = (void *)0x746e4955;
  FUN_100434058();
  if (unaff_x21 == 0) {
    if ((param_1 & 1) != 0) {
      if (uVar5 < 0x80) {
        Swift::_StringGuts::grow(0x52,_Var10);
        SVar17.bridgeObject = (void *)0x80000001005c2010;
        SVar17.str = (char *)0xd000000000000034;
        SVar19.bridgeObject = pvVar14;
        SVar19.str = pcVar12;
        Swift::String::append(SVar17,SVar19);
        SVar17 = Swift::CustomStringConvertible::get_description();
        SVar20.bridgeObject = pvVar14;
        SVar20.str = pcVar12;
        Swift::String::append(SVar17,SVar20);
        _swift_bridgeObjectRelease(SVar17.bridgeObject);
        SVar18.bridgeObject = (void *)0x80000001005c2050;
        SVar18.str = (char *)0xd00000000000001c;
        SVar21.bridgeObject = pvVar14;
        SVar21.str = pcVar12;
        Swift::String::append(SVar18,SVar21);
        uVar7 = 0;
        puVar8 = (undefined8 *)0xe000000000000000;
        FUN_100457f60(0,0xe000000000000000,0xd000000000000014,0x80000001005aa3d0,0x1cf);
        _swift_bridgeObjectRelease();
        FUN_100431cf4();
        _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
        *puVar8 = uVar7;
        _swift_willThrow();
        goto LAB_10042ed14;
      }
      if (0x47U - LZCOUNT(uVar5) >> 3 < uVar16) {
        puVar8 = (undefined8 *)0xd000000000000031;
        FUN_100457f60(0xd000000000000031,0x80000001005c2070,0xd000000000000014,0x80000001005aa3d0,
                      0x1d7);
        puVar6 = puVar8;
        FUN_100431cf4();
        _swift_allocError(&DAT_10073b0e8,puVar6,0,0);
        *puVar6 = puVar8;
        _swift_willThrow();
        _swift_unknownObjectRelease(uVar15);
        return;
      }
    }
    _swift_unknownObjectRelease(uVar15);
  }
  else {
LAB_10042ed14:
    _swift_unknownObjectRelease(uVar15);
  }
  return;
}


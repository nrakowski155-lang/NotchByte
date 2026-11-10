// rea decompile_all
// name: FUN_10043c52c
// address: 0x10043c52c
// body: available
// range: 0x10043c52c-0x10043c86b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10043c52c(undefined8 param_1,undefined8 *param_2,long *param_3,char param_4,ulong param_5,
                  long param_6)

{
  ulong uVar1;
  long lVar2;
  char cVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  code *pcVar10;
  char *pcVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  
  plVar4 = (long *)*param_2;
  if ((plVar4 == param_3) && (*(char *)(param_2 + 1) == param_4)) {
    if (*(char *)(param_2 + 7) != '\x01') {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1,0x10043c86c);
      (*pcVar10)();
    }
    uVar12 = param_2[4];
    uVar1 = param_2[5];
    uVar13 = uVar1 >> 1;
    if (SBORROW8(uVar13,uVar12)) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1,0x10043c85c);
      (*pcVar10)();
    }
    if (0 < (long)(uVar13 - uVar12)) {
      uVar9 = param_2[2];
      lVar2 = param_2[3];
      uVar14 = param_2[6];
      if (uVar12 != uVar13) {
        if ((long)uVar13 <= (long)uVar12) {
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(1,0x10043c860);
          (*pcVar10)();
        }
        uVar5 = uVar12 + 1;
        if (uVar5 != uVar13) {
          if ((long)uVar13 <= (long)uVar5) {
                    /* WARNING: Does not return */
            pcVar10 = (code *)SoftwareBreakpoint(1,0x10043c864);
            (*pcVar10)();
          }
          if (*(char *)(lVar2 + uVar12) == '\0') {
            if (-1 < *(char *)(lVar2 + uVar5)) goto LAB_10043c81c;
          }
          else if ((*(char *)(lVar2 + uVar12) == -1) && (*(char *)(lVar2 + uVar5) < '\0')) {
LAB_10043c81c:
            pcVar11 = "with top bit set!";
            plVar4 = (long *)0xd00000000000002e;
            uVar9 = 0x48;
            goto LAB_10043c6a0;
          }
        }
      }
      pcVar10 = *(code **)(param_6 + 0x20);
      _swift_unknownObjectRetain(uVar9,lVar2,uVar12,uVar1,uVar14,1);
      _swift_unknownObjectRetain(uVar9);
      uVar5 = param_5;
      (*pcVar10)(param_5,param_6);
      if ((uVar5 & 1) == 0) {
        if (uVar12 == uVar13) {
          _swift_unknownObjectRelease(uVar9,lVar2,uVar12,uVar1,uVar14,1);
        }
        else {
          if ((long)uVar13 <= (long)uVar12) {
                    /* WARNING: Does not return */
            pcVar10 = (code *)SoftwareBreakpoint(1,0x10043c868);
            (*pcVar10)();
          }
          cVar3 = *(char *)(lVar2 + uVar12);
          _swift_unknownObjectRelease(uVar9,lVar2,uVar12,uVar1,uVar14,1);
          if (cVar3 == '\0') {
            uVar12 = uVar12 + 1;
          }
          else if (cVar3 < '\0') {
            puVar7 = (undefined8 *)0xd000000000000021;
            FUN_100458044(0xd000000000000021,0x80000001005aa350,0xd00000000000001b,
                          0x80000001005aa310,0x52);
            puVar8 = puVar7;
            FUN_100431cf4();
            _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
            *puVar8 = puVar7;
            _swift_willThrow();
            _swift_unknownObjectRelease(uVar9,lVar2,uVar12,uVar1,uVar14,1);
            goto LAB_10043c7ec;
          }
        }
      }
      else {
        _swift_unknownObjectRelease(uVar9,lVar2,uVar12,uVar1,uVar14,1);
      }
      (**(code **)(param_6 + 0x28))(param_1,uVar9,lVar2,uVar12,uVar1,param_5);
      goto LAB_10043c7ec;
    }
    pcVar11 = "SwiftASN1/ASN1Integer.swift";
    plVar4 = (long *)0xd00000000000001f;
    uVar9 = 0x3d;
LAB_10043c6a0:
    FUN_100458044(plVar4,(ulong)pcVar11 | 0x8000000000000000,0xd00000000000001b,0x80000001005aa310,
                  uVar9);
  }
  else {
    FUN_100457fcc(plVar4,*(char *)(param_2 + 1),0xd00000000000001b,0x80000001005aa310,0x34);
  }
  plVar6 = plVar4;
  FUN_100431cf4();
  _swift_allocError(&DAT_10073b0e8,plVar6,0,0);
  *plVar6 = (long)plVar4;
  _swift_willThrow();
LAB_10043c7ec:
  FUN_100266cbc(param_2);
  return;
}


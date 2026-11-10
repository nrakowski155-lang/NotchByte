// rea decompile_all
// name: FUN_10043b668
// address: 0x10043b668
// body: available
// range: 0x10043b668-0x10043b827 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10043b668(undefined8 *param_1,long *param_2,char param_3)

{
  ulong uVar1;
  ulong uVar2;
  code *pcVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  char *pcVar8;
  long unaff_x21;
  long unaff_x23;
  ulong uVar9;
  
  plVar4 = (long *)*param_1;
  if ((plVar4 == param_2) && (*(char *)(param_1 + 1) == param_3)) {
    if ((*(byte *)(param_1 + 7) & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10043b828);
      (*pcVar3)();
    }
    uVar2 = param_1[4];
    uVar9 = (ulong)param_1[5] >> 1;
    if (SBORROW8(uVar9,uVar2)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10043b818);
      (*pcVar3)();
    }
    if ((long)(uVar9 - uVar2) < 1) {
      pcVar8 = "SwiftASN1/ASN1Integer.swift";
      plVar4 = (long *)0xd00000000000001f;
      uVar7 = 0x3d;
    }
    else {
      lVar5 = param_1[3];
      if (uVar2 == uVar9) {
LAB_10043b6f4:
        FUN_100432c04(lVar5,uVar2);
        if ((unaff_x21 == 0) && ((long)uVar9 < (long)uVar2)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10043b824);
          (*pcVar3)();
        }
        FUN_100266cbc(param_1);
        return lVar5;
      }
      if ((long)uVar9 <= (long)uVar2) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10043b81c);
        (*pcVar3)();
      }
      uVar1 = uVar2 + 1;
      if (uVar1 == uVar9) goto LAB_10043b6f4;
      if ((long)uVar9 <= (long)uVar1) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10043b820);
        (*pcVar3)();
      }
      if (*(char *)(lVar5 + uVar2) == '\0') {
        if (*(char *)(lVar5 + uVar1) < '\0') goto LAB_10043b6f4;
      }
      else if ((*(char *)(lVar5 + uVar2) != -1) || (-1 < *(char *)(lVar5 + uVar1)))
      goto LAB_10043b6f4;
      pcVar8 = "with top bit set!";
      plVar4 = (long *)0xd00000000000002e;
      uVar7 = 0x48;
    }
    FUN_100458044(plVar4,(ulong)pcVar8 | 0x8000000000000000,0xd00000000000001b,0x80000001005aa310,
                  uVar7);
  }
  else {
    FUN_100457fcc(plVar4,*(char *)(param_1 + 1),0xd00000000000001b,0x80000001005aa310,0x34);
  }
  plVar6 = plVar4;
  FUN_100431cf4();
  _swift_allocError(&DAT_10073b0e8,plVar6,0,0);
  *plVar6 = (long)plVar4;
  _swift_willThrow();
  FUN_100266cbc(param_1);
  return unaff_x23;
}


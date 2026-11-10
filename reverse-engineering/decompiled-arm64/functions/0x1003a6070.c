// rea decompile_all
// name: FUN_1003a6070
// address: 0x1003a6070
// body: available
// range: 0x1003a6070-0x1003a6213 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1003a6070(undefined8 *param_1,long *param_2,char param_3)

{
  ulong uVar1;
  ulong uVar2;
  code *pcVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  char *pcVar8;
  
  plVar4 = (long *)*param_1;
  if ((plVar4 == param_2) && (*(char *)(param_1 + 1) == param_3)) {
    if ((*(byte *)(param_1 + 7) & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1003a6214);
      (*pcVar3)();
    }
    uVar2 = param_1[4];
    uVar7 = (ulong)param_1[5] >> 1;
    if (SBORROW8(uVar7,uVar2)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1003a6208);
      (*pcVar3)();
    }
    if ((long)(uVar7 - uVar2) < 1) {
      pcVar8 = "SwiftASN1/ASN1Integer.swift";
      plVar4 = (long *)0xd00000000000001f;
      uVar6 = 0x3d;
    }
    else {
      plVar4 = (long *)param_1[3];
      if (uVar2 == uVar7) {
LAB_1003a60f8:
        FUN_1004258b0();
        FUN_100266cbc(param_1);
        return plVar4;
      }
      if ((long)uVar7 <= (long)uVar2) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1003a620c);
        (*pcVar3)();
      }
      uVar1 = uVar2 + 1;
      if (uVar1 == uVar7) goto LAB_1003a60f8;
      if ((long)uVar7 <= (long)uVar1) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1003a6210);
        (*pcVar3)();
      }
      if (*(char *)((long)plVar4 + uVar2) == '\0') {
        if (*(char *)((long)plVar4 + uVar1) < '\0') goto LAB_1003a60f8;
      }
      else if ((*(char *)((long)plVar4 + uVar2) != -1) || (-1 < *(char *)((long)plVar4 + uVar1)))
      goto LAB_1003a60f8;
      pcVar8 = "with top bit set!";
      plVar4 = (long *)0xd00000000000002e;
      uVar6 = 0x48;
    }
    FUN_100457cf4(plVar4,(ulong)pcVar8 | 0x8000000000000000,0xd00000000000001b,0x80000001005aa310,
                  uVar6);
  }
  else {
    thunk_FUN_100457fcc(plVar4,*(char *)(param_1 + 1),0xd00000000000001b,0x80000001005aa310,0x34);
  }
  plVar5 = plVar4;
  FUN_1003333f4();
  _swift_allocError(&DAT_10073b0e8,plVar5,0,0);
  *plVar5 = (long)plVar4;
  _swift_willThrow();
  FUN_100266cbc(param_1);
  return plVar4;
}


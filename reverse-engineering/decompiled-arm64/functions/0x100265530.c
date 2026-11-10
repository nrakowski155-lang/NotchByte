// rea decompile_all
// name: FUN_100265530
// address: 0x100265530
// body: available
// range: 0x100265530-0x100265727 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100265530(undefined8 *param_1,long *param_2,char param_3)

{
  ulong uVar1;
  char cVar2;
  code *pcVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  
  plVar4 = (long *)*param_1;
  if ((plVar4 != param_2) || (*(char *)(param_1 + 1) != param_3)) {
    thunk_FUN_100457fcc(plVar4,*(char *)(param_1 + 1),0xd00000000000001b,0x80000001005aa310,0x34);
    goto LAB_10026560c;
  }
  if ((*(byte *)(param_1 + 7) & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100265728);
    (*pcVar3)();
  }
  uVar1 = param_1[4];
  uVar9 = (ulong)param_1[5] >> 1;
  if (SBORROW8(uVar9,uVar1)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10026571c);
    (*pcVar3)();
  }
  if ((long)(uVar9 - uVar1) < 1) {
    plVar4 = (long *)0xd00000000000001f;
    uVar7 = 0x80000001005aa330;
    uVar8 = 0x3d;
  }
  else {
    plVar4 = (long *)param_1[3];
    uVar6 = uVar1;
    if (uVar1 == uVar9) goto LAB_10026567c;
    if ((long)uVar9 <= (long)uVar1) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100265720);
      (*pcVar3)();
    }
    cVar2 = *(char *)((long)plVar4 + uVar1);
    uVar6 = uVar1 + 1;
    if (uVar6 == uVar9) {
      uVar6 = uVar9;
      if (cVar2 == '\0') goto LAB_10026567c;
LAB_100265678:
      uVar6 = uVar1;
      if (-1 < cVar2) {
LAB_10026567c:
        FUN_100266678(plVar4,uVar6);
        FUN_100266cbc(param_1);
        return plVar4;
      }
    }
    else {
      if ((long)uVar9 <= (long)uVar6) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100265724);
        (*pcVar3)();
      }
      if (cVar2 == '\0') {
        if (*(char *)((long)plVar4 + uVar6) < '\0') goto LAB_10026567c;
LAB_1002656dc:
        plVar4 = (long *)0xd00000000000002e;
        uVar7 = 0x80000001005aa380;
        uVar8 = 0x48;
        goto LAB_100265608;
      }
      if (cVar2 != -1) goto LAB_100265678;
      if (*(char *)((long)plVar4 + uVar6) < '\0') goto LAB_1002656dc;
    }
    plVar4 = (long *)0xd000000000000021;
    uVar7 = 0x80000001005aa350;
    uVar8 = 0x52;
  }
LAB_100265608:
  FUN_100457cf4(plVar4,uVar7,0xd00000000000001b,0x80000001005aa310,uVar8);
LAB_10026560c:
  plVar5 = plVar4;
  FUN_10023ecf8();
  _swift_allocError(&DAT_10073b0e8,plVar5,0,0);
  *plVar5 = (long)plVar4;
  _swift_willThrow();
  FUN_100266cbc(param_1);
  return plVar4;
}


// rea decompile_all
// name: FUN_10043d224
// address: 0x10043d224
// body: available
// range: 0x10043d224-0x10043d3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10043d224(undefined8 *param_1,long *param_2,char param_3,code *param_4)

{
  char *pcVar1;
  code *pcVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  
  plVar3 = (long *)*param_1;
  if ((plVar3 == param_2) && (*(char *)(param_1 + 1) == param_3)) {
    if ((*(byte *)(param_1 + 7) & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10043d3a8);
      (*pcVar2)();
    }
    uVar5 = param_1[4];
    uVar7 = (ulong)param_1[5] >> 1;
    if (SBORROW8(uVar7,uVar5)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10043d3a0);
      (*pcVar2)();
    }
    if ((long)(uVar7 - uVar5) < 1) {
      pcVar1 = "INTEGER encoded with zero bytes";
      plVar3 = (long *)0xd00000000000001f;
      uVar6 = 0x65;
    }
    else {
      plVar3 = (long *)param_1[3];
      if (uVar5 == uVar7) {
LAB_10043d380:
        (*param_4)(plVar3,uVar5);
        FUN_100266cbc(param_1);
        return plVar3;
      }
      if ((long)uVar7 <= (long)uVar5) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10043d3a4);
        (*pcVar2)();
      }
      if (*(char *)((long)plVar3 + uVar5) == '\0') {
        uVar5 = uVar5 + 1;
        goto LAB_10043d380;
      }
      if (-1 < *(char *)((long)plVar3 + uVar5)) goto LAB_10043d380;
      pcVar1 = "INTEGER encoded with top bit set!";
      plVar3 = (long *)0xd000000000000021;
      uVar6 = 0x6e;
    }
    FUN_100458044(plVar3,(ulong)(pcVar1 + -0x20) | 0x8000000000000000,0xd00000000000001b,
                  0x80000001005aa310,uVar6);
  }
  else {
    FUN_100457fcc(plVar3,*(char *)(param_1 + 1),0xd00000000000001b,0x80000001005aa310,0x5c);
  }
  plVar4 = plVar3;
  FUN_100431cf4();
  _swift_allocError(&DAT_10073b0e8,plVar4,0,0);
  *plVar4 = (long)plVar3;
  _swift_willThrow();
  FUN_100266cbc(param_1);
  return plVar3;
}


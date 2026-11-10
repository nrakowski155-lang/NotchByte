// rea decompile_all
// name: FUN_10043aacc
// address: 0x10043aacc
// body: available
// range: 0x10043aacc-0x10043abfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10043aacc(undefined8 *param_1,long *param_2,char param_3)

{
  long lVar1;
  char cVar2;
  code *pcVar3;
  long *plVar4;
  long *plVar5;
  uint uVar6;
  uint extraout_w8;
  ulong uVar7;
  
  plVar4 = (long *)*param_1;
  if ((plVar4 == param_2) && (*(char *)(param_1 + 1) == param_3)) {
    if ((*(byte *)(param_1 + 7) & 1) != 0) {
      lVar1 = param_1[4];
      uVar7 = (ulong)param_1[5] >> 1;
      if (SBORROW8(uVar7,lVar1)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10043abf8);
        (*pcVar3)();
      }
      if (uVar7 - lVar1 == 1) {
        if ((long)uVar7 <= lVar1) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10043abfc);
          (*pcVar3)();
        }
        cVar2 = *(char *)(param_1[3] + lVar1);
        FUN_100266cbc(param_1);
        uVar6 = (uint)(cVar2 != '\0');
        goto LAB_10043abdc;
      }
    }
    plVar4 = (long *)0xd00000000000001c;
    FUN_100457f58(0xd00000000000001c,0x80000001005bf7c0,0xd00000000000001b,0x80000001005bf7a0,0x33);
  }
  else {
    FUN_100457fcc(plVar4,*(char *)(param_1 + 1),0xd00000000000001b,0x80000001005bf7a0,0x2f);
  }
  plVar5 = plVar4;
  FUN_100431cf4();
  _swift_allocError(&DAT_10073b0e8,plVar5,0,0);
  *plVar5 = (long)plVar4;
  _swift_willThrow();
  FUN_100266cbc(param_1);
  uVar6 = extraout_w8;
LAB_10043abdc:
  return uVar6 & 1;
}


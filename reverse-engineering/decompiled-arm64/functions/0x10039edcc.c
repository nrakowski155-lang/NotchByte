// rea decompile_all
// name: FUN_10039edcc
// address: 0x10039edcc
// body: available
// range: 0x10039edcc-0x10039ef2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10039edcc(undefined8 *param_1,long *param_2,char param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  plVar5 = (long *)*param_1;
  if ((plVar5 == param_2) && (*(char *)(param_1 + 1) == param_3)) {
    if ((*(byte *)(param_1 + 7) & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10039ef30);
      (*pcVar4)();
    }
    lVar3 = param_1[3];
    uVar2 = param_1[4];
    uVar7 = (ulong)param_1[5] >> 1;
    if (uVar2 == uVar7) {
      return;
    }
    if ((long)uVar7 <= (long)uVar2) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10039ef20);
      (*pcVar4)();
    }
    if (-1 < *(char *)(lVar3 + uVar2)) {
      uVar1 = uVar2 + 1;
      if (uVar1 == uVar7) {
        return;
      }
      if ((long)uVar7 <= (long)uVar1) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10039ef28);
        (*pcVar4)();
      }
      if (-1 < *(char *)(lVar3 + uVar1)) {
        uVar1 = uVar2 + 2;
        if (uVar1 == uVar7) {
          return;
        }
        if ((long)uVar7 <= (long)uVar1) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10039ef2c);
          (*pcVar4)();
        }
        if (-1 < *(char *)(lVar3 + uVar1)) {
          uVar2 = uVar2 + 3;
          while( true ) {
            if (uVar2 == uVar7) {
              return;
            }
            if ((long)uVar7 <= (long)uVar2) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x10039ef24);
              (*pcVar4)();
            }
            if (*(char *)(lVar3 + uVar2) < '\0') break;
            uVar2 = uVar2 + 1;
          }
        }
      }
    }
    plVar5 = (long *)0xd00000000000001f;
    FUN_100457d0c(0xd00000000000001f,0x80000001005bf880,0xd00000000000001b,0x80000001005bf220,0x148)
    ;
  }
  else {
    thunk_FUN_100457fcc(plVar5,*(char *)(param_1 + 1),0xd00000000000001f,0x80000001005bf050,0x1d);
  }
  plVar6 = plVar5;
  FUN_1003333f4();
  _swift_allocError(&DAT_10073b0e8,plVar6,0,0);
  *plVar6 = (long)plVar5;
  _swift_willThrow();
  return;
}


// rea decompile_all
// name: FUN_10043e434
// address: 0x10043e434
// body: available
// range: 0x10043e434-0x10043e5a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10043e434(undefined8 param_1,long param_2,ulong param_3,ulong param_4)

{
  byte bVar1;
  code *pcVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar3 = param_4 >> 1;
  if ((long)uVar3 < (long)param_3) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10043e59c);
    (*pcVar2)();
  }
  if (uVar3 != param_3) {
    if ((long)uVar3 <= (long)param_3) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10043e5a4);
      (*pcVar2)();
    }
    bVar1 = *(byte *)(param_2 + param_3);
    if (bVar1 == 0xff || bVar1 == 0) {
      if (SBORROW8(uVar3,param_3)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10043e5a8);
        (*pcVar2)();
      }
      if (1 < (long)(uVar3 - param_3)) {
        uVar4 = param_4;
        do {
          uVar4 = uVar4 >> 1;
          if ((long)uVar4 <= (long)param_3) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10043e568);
            (*pcVar2)();
          }
          if (*(byte *)(param_2 + param_3) != bVar1) break;
          if (SBORROW8(uVar3,param_3)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10043e56c);
            (*pcVar2)();
          }
          uVar5 = uVar3;
          if (uVar3 != param_3) {
            if ((long)uVar3 <= (long)param_3) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x10043e570);
              (*pcVar2)();
            }
            uVar5 = param_3 + 1;
          }
          if ((long)uVar4 < (long)uVar5) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10043e574);
            (*pcVar2)();
          }
          if ((long)uVar5 < (long)param_3) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10043e578);
            (*pcVar2)();
          }
          if (uVar4 < uVar3) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10043e57c);
            (*pcVar2)();
          }
          if ((long)uVar3 < (long)param_3) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10043e580);
            (*pcVar2)();
          }
          if (uVar5 == uVar3) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10043e584);
            (*pcVar2)();
          }
          if ((long)uVar3 <= (long)uVar5) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10043e588);
            (*pcVar2)();
          }
          if ((char)(*(byte *)(param_2 + uVar5) ^ bVar1) < '\0') break;
          uVar5 = uVar3;
          if (uVar3 != param_3) {
            uVar5 = param_3 + 1;
            if (SCARRY8(param_3,1)) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x10043e5a0);
              (*pcVar2)();
            }
            if ((long)uVar3 < (long)uVar5) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x10043e58c);
              (*pcVar2)();
            }
          }
          if ((long)uVar4 < (long)uVar5) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10043e590);
            (*pcVar2)();
          }
          if ((long)uVar5 < (long)param_3) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10043e594);
            (*pcVar2)();
          }
          if (SBORROW8(uVar3,uVar5)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10043e598);
            (*pcVar2)();
          }
          param_3 = uVar5;
          uVar4 = param_4 & 0xfffffffffffffffe;
        } while (1 < (long)(uVar3 - uVar5));
      }
    }
  }
  _swift_unknownObjectRetain();
  return;
}


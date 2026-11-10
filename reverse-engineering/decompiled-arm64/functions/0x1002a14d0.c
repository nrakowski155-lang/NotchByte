// rea decompile_all
// name: FUN_1002a14d0
// address: 0x1002a14d0
// body: available
// range: 0x1002a14d0-0x1002a15b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_1002a14d0(long *param_1)

{
  bool bVar1;
  bool bVar2;
  long *plVar3;
  char *pcVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  char *pcVar9;
  char *pcVar10;
  
  plVar3 = param_1;
  FUN_1002c80ec();
  pcVar4 = (char *)(long)(int)((int)plVar3 << 4 | 3);
  FUN_1002fc430();
  if (pcVar4 != (char *)0x0) {
    pcVar9 = pcVar4;
    if ((int)param_1[2] != 0) {
      pcVar9 = pcVar4 + 1;
      *pcVar4 = '-';
    }
    plVar5 = param_1;
    FUN_1002c8c40();
    pcVar10 = pcVar9;
    if ((int)plVar5 != 0) {
      pcVar10 = pcVar9 + 1;
      *pcVar9 = '0';
    }
    if (0 < (int)plVar3) {
      bVar2 = false;
      uVar6 = (ulong)plVar3 & 0xffffffff;
      do {
        uVar7 = 0x38;
        do {
          uVar8 = *(ulong *)(*param_1 + (uVar6 - 1) * 8) >> (uVar7 & 0x3f);
          bVar2 = bVar2 || (uVar8 & 0xff) != 0;
          if (bVar2) {
            *pcVar10 = "0123456789abcdef"[((uint)uVar8 & 0xff) >> 4];
            pcVar10[1] = "0123456789abcdef"[uVar8 & 0xf];
            pcVar10 = pcVar10 + 2;
          }
          uVar7 = uVar7 - 8;
        } while (uVar7 != 0xfffffffffffffff8);
        bVar1 = 1 < (long)uVar6;
        uVar6 = uVar6 - 1;
      } while (bVar1);
    }
    *pcVar10 = '\0';
  }
  return pcVar4;
}


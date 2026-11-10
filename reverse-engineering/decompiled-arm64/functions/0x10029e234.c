// rea decompile_all
// name: FUN_10029e234
// address: 0x10029e234
// body: available
// range: 0x10029e234-0x10029e367 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10029e234(uint *param_1,long param_2,undefined4 *param_3,byte *param_4,long param_5)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  long lVar4;
  ulong uVar5;
  ulong local_68;
  
  *param_3 = 0;
  if (*(char *)((long)param_1 + 0x35) != '\0') {
    return 0xffffffff;
  }
  if (param_5 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    do {
      bVar3 = *param_4;
      if (0x20 < bVar3 || (1L << ((ulong)bVar3 & 0x3f) & 0x100002600U) == 0) {
        if ((char)param_1[0xd] != '\0') {
LAB_10029e33c:
          *(undefined1 *)((long)param_1 + 0x35) = 1;
          return 0xffffffff;
        }
        uVar2 = *param_1;
        uVar1 = uVar2 + 1;
        *param_1 = uVar1;
        *(byte *)((long)(param_1 + 1) + (ulong)uVar2) = bVar3;
        if (uVar1 == 4) {
          lVar4 = param_2;
          FUN_10029e368(param_2,&local_68,param_1 + 1);
          if ((int)lVar4 == 0) goto LAB_10029e33c;
          *param_1 = 0;
          if (local_68 < 3) {
            *(undefined1 *)(param_1 + 0xd) = 1;
          }
          uVar5 = local_68 + uVar5;
          param_2 = param_2 + local_68;
        }
      }
      param_5 = param_5 + -1;
      param_4 = param_4 + 1;
    } while (param_5 != 0);
    if (uVar5 >> 0x1f != 0) {
      *(undefined1 *)((long)param_1 + 0x35) = 1;
      *param_3 = 0;
      return 0xffffffff;
    }
  }
  *param_3 = (int)uVar5;
  return (ulong)((char)param_1[0xd] == '\0');
}


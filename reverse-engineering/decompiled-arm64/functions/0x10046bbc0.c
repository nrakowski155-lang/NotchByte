// rea decompile_all
// name: FUN_10046bbc0
// address: 0x10046bbc0
// body: available
// range: 0x10046bbc0-0x10046bc47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10046bbc0(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  byte bVar5;
  
  bVar5 = *(byte *)(param_2 + 4) ^ *(byte *)(param_3 + 0x20);
  lVar1 = *param_2;
  lVar2 = param_2[1];
  lVar4 = param_2[3];
  uVar3 = (ulong)*(byte *)(param_2 + 2);
  FUN_100469204();
  if ((uVar3 & 0xff) == 0) {
    if (lVar1 != 0 || lVar2 != 0) goto LAB_10046bc28;
  }
  else if ((((uint)uVar3 & 0xff) == 1) || (*(long *)(lVar4 + 0x10) != 0)) goto LAB_10046bc28;
  bVar5 = 0;
LAB_10046bc28:
  *param_1 = lVar1;
  param_1[1] = lVar2;
  *(char *)(param_1 + 2) = (char)uVar3;
  param_1[3] = lVar4;
  *(byte *)(param_1 + 4) = bVar5 & 1;
  return;
}


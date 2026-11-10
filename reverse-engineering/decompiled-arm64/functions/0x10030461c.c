// rea decompile_all
// name: FUN_10030461c
// address: 0x10030461c
// body: available
// range: 0x10030461c-0x10030471b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10030461c(ulong *param_1,undefined8 param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong local_48;
  
  puVar1 = param_1;
  FUN_1002a1eac();
  if (puVar1 == (ulong *)0x0) {
    return 0;
  }
  puVar2 = puVar1;
  FUN_1002a1f9c();
  if (puVar2 != (ulong *)0x0) {
    uVar4 = *puVar1;
    if (0x7ffffffe < uVar4) {
      uVar4 = 0x7fffffff;
    }
    puVar2 = param_1;
    FUN_10029e8b0(param_1,puVar1[1],uVar4);
    if (-1 < (int)puVar2) {
      uVar4 = 0;
      do {
        if ((int)puVar2 == 0) goto LAB_1003046cc;
        uVar4 = uVar4 + ((ulong)puVar2 & 0xffffffff);
        uVar3 = *puVar1;
        if (uVar3 <= uVar4) {
          if ((0x40000 < uVar3) ||
             (puVar2 = puVar1, FUN_1002a1f9c(puVar1,uVar3 << 1), puVar2 == (ulong *)0x0))
          goto LAB_1003046ec;
          uVar3 = *puVar1;
        }
        uVar3 = uVar3 - uVar4;
        if (0x7ffffffe < uVar3) {
          uVar3 = 0x7fffffff;
        }
        puVar2 = param_1;
        FUN_10029e8b0(param_1,puVar1[1] + uVar4,uVar3);
      } while (-1 < (int)puVar2);
      if (uVar4 != 0) {
LAB_1003046cc:
        local_48 = puVar1[1];
        FUN_100304568(param_2,&local_48,uVar4);
        goto LAB_1003046f0;
      }
    }
  }
LAB_1003046ec:
  param_2 = 0;
LAB_1003046f0:
  FUN_1002a1eb4(puVar1);
  return param_2;
}


// rea decompile_all
// name: FUN_100035bac
// address: 0x100035bac
// body: available
// range: 0x100035bac-0x100035c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100035bac(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined8 uVar4;
  double dVar5;
  double dVar6;
  
  uVar3 = 0;
  if ((((*param_1 ^ *param_2) & 1) == 0) &&
     (*(long *)(param_1 + 8) == *(long *)(param_2 + 8) &&
      *(long *)(param_1 + 0x10) == *(long *)(param_2 + 0x10))) {
    dVar5 = *(double *)(param_2 + 0x28);
    dVar6 = *(double *)(param_1 + 0x28);
    bVar1 = param_2[0x20];
    bVar2 = param_1[0x20];
    uVar4 = *(undefined8 *)(param_1 + 0x18);
    FUN_10006b1c4(uVar4,*(undefined8 *)(param_2 + 0x18));
    uVar3 = (uint)uVar4 & ((bVar1 ^ bVar2) ^ 0xffffffff) & (uint)(dVar6 == dVar5);
  }
  return uVar3;
}


// rea decompile_all
// name: FUN_1002c15e8
// address: 0x1002c15e8
// body: available
// range: 0x1002c15e8-0x1002c179f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c15e8(undefined8 param_1,long param_2,undefined8 param_3,int param_4)

{
  undefined8 uVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (*(long *)(param_2 + 8) != 0) {
    FUN_1002c808c();
  }
  uVar1 = param_1;
  FUN_10029ee6c(param_1,param_3,0x80);
  if ((int)uVar1 != 0) {
    if ((param_4 == 0) || (*(long *)(param_2 + 0x18) == 0)) {
      uVar1 = param_1;
      FUN_1002a0bec(param_1,"Public-Key: (%d bit)\n");
      if ((int)uVar1 < 1) {
        return;
      }
      pcVar2 = "Modulus:";
      pcVar3 = "Exponent:";
    }
    else {
      uVar1 = param_1;
      FUN_1002a0bec(param_1,"Private-Key: (%d bit)\n");
      if ((int)uVar1 < 1) {
        return;
      }
      pcVar2 = "modulus:";
      pcVar3 = "publicExponent:";
    }
    uVar1 = param_1;
    FUN_1002c17a0(param_1,pcVar2,*(undefined8 *)(param_2 + 8),param_3);
    if ((((((int)uVar1 != 0) &&
          (uVar1 = param_1, FUN_1002c17a0(param_1,pcVar3,*(undefined8 *)(param_2 + 0x10),param_3),
          (int)uVar1 != 0)) && (param_4 != 0)) &&
        ((uVar1 = param_1,
         FUN_1002c17a0(param_1,"privateExponent:",*(undefined8 *)(param_2 + 0x18),param_3),
         (int)uVar1 != 0 &&
         (uVar1 = param_1, FUN_1002c17a0(param_1,"prime1:",*(undefined8 *)(param_2 + 0x20),param_3),
         (int)uVar1 != 0)))) &&
       ((uVar1 = param_1, FUN_1002c17a0(param_1,"prime2:",*(undefined8 *)(param_2 + 0x28),param_3),
        (int)uVar1 != 0 &&
        ((uVar1 = param_1,
         FUN_1002c17a0(param_1,"exponent1:",*(undefined8 *)(param_2 + 0x30),param_3),
         (int)uVar1 != 0 &&
         (uVar1 = param_1,
         FUN_1002c17a0(param_1,"exponent2:",*(undefined8 *)(param_2 + 0x38),param_3),
         (int)uVar1 != 0)))))) {
      FUN_1002c17a0(param_1,"coefficient:",*(undefined8 *)(param_2 + 0x40),param_3);
    }
  }
  return;
}


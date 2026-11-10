// rea decompile_all
// name: FUN_1002df8e4
// address: 0x1002df8e4
// body: available
// range: 0x1002df8e4-0x1002dfa67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002df8e4(undefined8 *param_1,ulong *param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[0xc] = *param_2 & 0xffffffffffffff;
  param_1[0xd] = *param_2 >> 0x38 | (param_2[1] & 0xffffffffffff) << 8;
  param_1[0xe] = param_2[1] >> 0x30 | (param_2[2] & 0xffffffffff) << 0x10;
  param_1[0xf] = param_2[2] >> 0x28 | (param_2[3] & 0xffffffff) << 0x18;
  param_1[0x10] = param_2[9] & 0xffffffffffffff;
  param_1[0x11] = param_2[9] >> 0x38 | (param_2[10] & 0xffffffffffff) << 8;
  param_1[0x12] = param_2[10] >> 0x30 | (param_2[0xb] & 0xffffffffff) << 0x10;
  param_1[0x13] = param_2[0xb] >> 0x28 | (param_2[0xc] & 0xffffffff) << 0x18;
  param_1[0x14] = param_2[0x12] & 0xffffffffffffff;
  param_1[0x15] = param_2[0x12] >> 0x38 | (param_2[0x13] & 0xffffffffffff) << 8;
  param_1[0x16] = param_2[0x13] >> 0x30 | (param_2[0x14] & 0xffffffffff) << 0x10;
  param_1[0x17] = param_2[0x14] >> 0x28 | (param_2[0x15] & 0xffffffff) << 0x18;
  uVar4 = 2;
  bVar1 = false;
  do {
    if (bVar1) {
      FUN_1002dee08((long)param_1 + lVar3 + 0xc0,(long)param_1 + lVar3 + 0xe0,
                    (long)param_1 + lVar3 + 0x100,param_1 + 0xc,param_1 + 0x10,param_1 + 0x14,0,
                    (long)param_1 + lVar3 + 0x60,(long)param_1 + lVar3 + 0x80,
                    (long)param_1 + lVar3 + 0xa0);
    }
    else {
      puVar2 = param_1 + (uVar4 >> 1) * 0xc;
      FUN_1002df510((long)param_1 + lVar3 + 0xc0,(long)param_1 + lVar3 + 0xe0,
                    (long)param_1 + lVar3 + 0x100,puVar2,puVar2 + 4,puVar2 + 8);
    }
    uVar4 = uVar4 + 1;
    bVar1 = (bool)(bVar1 ^ 1);
    lVar3 = lVar3 + 0x60;
  } while (lVar3 != 0x5a0);
  return;
}


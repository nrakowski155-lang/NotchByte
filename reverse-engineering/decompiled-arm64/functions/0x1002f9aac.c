// rea decompile_all
// name: FUN_1002f9aac
// address: 0x1002f9aac
// body: available
// range: 0x1002f9aac-0x1002f9c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002f9aac(ushort *param_1,long param_2)

{
  byte *pbVar1;
  ushort *puVar2;
  short sVar3;
  byte *pbVar4;
  long lVar5;
  ushort *puVar6;
  
  lVar5 = 0x57;
  pbVar1 = (byte *)(param_2 + 3);
  puVar2 = param_1;
  do {
    puVar6 = puVar2;
    pbVar4 = pbVar1;
    *puVar6 = (ushort)pbVar4[-3] | (pbVar4[-2] & 0x1f) << 8;
    puVar6[1] = (ushort)(pbVar4[-2] >> 5) | (ushort)pbVar4[-1] << 3 | (*pbVar4 & 3) << 0xb;
    puVar6[2] = (ushort)(*pbVar4 >> 2) | (pbVar4[1] & 0x7f) << 6;
    puVar6[3] = (ushort)(pbVar4[1] >> 7) | (ushort)pbVar4[2] << 1 | (pbVar4[3] & 0xf) << 9;
    puVar6[4] = (ushort)(pbVar4[3] >> 4) | (ushort)pbVar4[4] << 4 | (pbVar4[5] & 1) << 0xc;
    puVar6[5] = (ushort)(pbVar4[5] >> 1) | (pbVar4[6] & 0x3f) << 7;
    puVar6[6] = (ushort)(pbVar4[6] >> 6) | (ushort)pbVar4[7] << 2 | (pbVar4[8] & 7) << 10;
    puVar6[7] = (ushort)(pbVar4[8] >> 3) | (ushort)pbVar4[9] << 5;
    pbVar1 = pbVar4 + 0xd;
    lVar5 = lVar5 + -1;
    puVar2 = puVar6 + 8;
  } while (lVar5 != 0);
  puVar6[8] = (ushort)pbVar4[10] | (pbVar4[0xb] & 0x1f) << 8;
  puVar6[9] = (ushort)(pbVar4[0xb] >> 5) | (ushort)pbVar4[0xc] << 3 | (*pbVar1 & 3) << 0xb;
  puVar6[10] = (ushort)(*pbVar1 >> 2) | (pbVar4[0xe] & 0x7f) << 6;
  puVar6[0xb] = (ushort)(pbVar4[0xe] >> 7) | (ushort)pbVar4[0xf] << 1 | (pbVar4[0x10] & 0xf) << 9;
  lVar5 = 0;
  do {
    *(short *)((long)param_1 + lVar5) =
         (short)((int)((uint)*(ushort *)((long)param_1 + lVar5) << 0x13) >> 0x13);
    lVar5 = lVar5 + 2;
  } while (lVar5 != 0x578);
  if (pbVar4[0x10] < 0x10) {
    lVar5 = 0;
    sVar3 = 0;
    do {
      sVar3 = sVar3 + *(short *)((long)param_1 + lVar5);
      lVar5 = lVar5 + 2;
    } while (lVar5 != 0x578);
    param_1[700] = -sVar3;
    param_1[0x2bf] = 0;
    param_1[0x2bd] = 0;
    param_1[0x2be] = 0;
    return 1;
  }
  return 0;
}


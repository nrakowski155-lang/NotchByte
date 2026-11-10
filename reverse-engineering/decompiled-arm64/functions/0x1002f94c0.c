// rea decompile_all
// name: FUN_1002f94c0
// address: 0x1002f94c0
// body: available
// range: 0x1002f94c0-0x1002f960f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f94c0(long param_1,long param_2)

{
  byte *pbVar1;
  ushort *puVar2;
  byte *pbVar3;
  ushort *puVar4;
  long lVar5;
  
  lVar5 = 0x57;
  pbVar1 = (byte *)(param_1 + 3);
  puVar2 = (ushort *)(param_2 + 4);
  do {
    puVar4 = puVar2;
    pbVar3 = pbVar1;
    pbVar3[-3] = (byte)puVar4[-2];
    pbVar3[-2] = *(byte *)((long)puVar4 + -3) & 0x1f | (char)puVar4[-1] << 5;
    pbVar3[-1] = (byte)(puVar4[-1] >> 3);
    *pbVar3 = (char)*puVar4 << 2 | (byte)(puVar4[-1] >> 0xb) & 3;
    pbVar3[1] = (char)puVar4[1] << 7 | (byte)(*puVar4 >> 6) & 0x7f;
    pbVar3[2] = (byte)(puVar4[1] >> 1);
    pbVar3[3] = (char)puVar4[2] << 4 | (byte)(puVar4[1] >> 9) & 0xf;
    pbVar3[4] = (byte)(puVar4[2] >> 4);
    pbVar3[5] = (char)puVar4[3] << 1 | (byte)(puVar4[2] >> 0xc) & 1;
    pbVar3[6] = (char)puVar4[4] << 6 | (byte)(puVar4[3] >> 7) & 0x3f;
    pbVar3[7] = (byte)(puVar4[4] >> 2);
    pbVar3[8] = (char)puVar4[5] << 3 | (byte)(puVar4[4] >> 10) & 7;
    pbVar3[9] = (byte)(puVar4[5] >> 5);
    puVar2 = puVar4 + 8;
    lVar5 = lVar5 + -1;
    pbVar1 = pbVar3 + 0xd;
  } while (lVar5 != 0);
  pbVar3[10] = (byte)puVar4[6];
  pbVar3[0xb] = *(byte *)((long)puVar4 + 0xd) & 0x1f | (char)puVar4[7] << 5;
  pbVar3[0xc] = (byte)(puVar4[7] >> 3);
  pbVar3[0xd] = (char)*puVar2 << 2 | (byte)(puVar4[7] >> 0xb) & 3;
  pbVar3[0xe] = (char)puVar4[9] << 7 | (byte)(*puVar2 >> 6) & 0x7f;
  pbVar3[0xf] = (byte)(puVar4[9] >> 1);
  pbVar3[0x10] = (byte)(puVar4[9] >> 9) & 0xf;
  return;
}


// rea decompile_all
// name: FUN_1002b2674
// address: 0x1002b2674
// body: available
// range: 0x1002b2674-0x1002b280f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002b2674(uint *param_1,long param_2)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar3 = 0;
  uVar8 = (*param_1 ^ param_1[1] >> 4) & 0xf0f0f0f;
  uVar4 = uVar8 ^ *param_1;
  uVar6 = param_1[1] ^ uVar8 << 4;
  uVar8 = (uVar4 ^ uVar4 << 0x12) & 0xcccc0000;
  uVar4 = (uVar8 | uVar8 >> 0x12) ^ uVar4;
  uVar8 = (uVar6 ^ uVar6 << 0x12) & 0xcccc0000;
  uVar6 = (uVar8 | uVar8 >> 0x12) ^ uVar6;
  uVar8 = (uVar4 ^ uVar6 >> 1) & 0x55555555;
  uVar4 = uVar8 ^ uVar4;
  uVar6 = uVar6 ^ uVar8 << 1;
  uVar8 = (uVar6 ^ uVar4 >> 8) & 0xff00ff;
  uVar6 = uVar8 ^ uVar6;
  uVar4 = uVar4 ^ uVar8 << 8;
  uVar8 = (uVar4 ^ uVar6 >> 1) & 0x55555555;
  uVar4 = uVar8 ^ uVar4;
  uVar6 = uVar6 ^ uVar8 << 1;
  uVar8 = uVar4 >> 4 & 0xf000000 | uVar6 & 0xff00 | (uVar6 & 0xff) << 0x10 | uVar6 >> 0x10 & 0xff;
  puVar5 = (uint *)(param_2 + 4);
  do {
    bVar2 = (0x8103UL >> (uVar3 & 0x3f) & 1) == 0;
    uVar6 = 1;
    if (bVar2) {
      uVar6 = 2;
    }
    uVar1 = (uVar4 & 0xfffffff) >> (ulong)uVar6;
    uVar7 = 0x1a;
    if (!bVar2) {
      uVar7 = 0x1b;
    }
    uVar6 = uVar8 >> (ulong)uVar6;
    uVar4 = uVar1 | uVar4 << (ulong)uVar7;
    uVar8 = uVar6 | uVar8 << (ulong)uVar7;
    uVar7 = *(uint *)(&DAT_100637780 + (ulong)(uVar1 >> 7 & 0x3c | uVar1 >> 6 & 3) * 4) |
            *(uint *)(&DAT_100637680 + (ulong)(uVar1 & 0x3f) * 4) |
            *(uint *)((long)&PTR___mh_execute_header_100637880 +
                     (ulong)(uVar1 >> 0xe & 0x30 | uVar1 >> 0xd & 0xf) * 4) |
            *(uint *)(&DAT_100637980 +
                     (ulong)(uVar1 >> 0x15 & 6 | uVar1 >> 0x14 & 1 | uVar4 >> 0x16 & 0x38) * 4);
    uVar6 = *(uint *)(&DAT_100637b80 + (ulong)(uVar6 >> 8 & 0x3c | uVar6 >> 7 & 3) * 4) |
            *(uint *)(&DAT_100637a80 + (ulong)(uVar6 & 0x3f) * 4) |
            *(uint *)(&DAT_100637c80 + (ulong)(uVar6 >> 0xf & 0x3f) * 4) |
            *(uint *)(&DAT_100637d80 + (ulong)(uVar8 >> 0x16 & 0x30 | uVar6 >> 0x15 & 0xf) * 4);
    uVar8 = uVar8 & 0xfffffff;
    puVar5[-1] = (uVar6 & 0xffff) >> 0xe | (uVar7 & 0xffff | uVar6 << 0x10) << 2;
    *puVar5 = uVar6 >> 0x1a | (uVar6 & 0xffff0000 | uVar7 >> 0x10) << 6;
    uVar3 = uVar3 + 1;
    puVar5 = puVar5 + 2;
  } while (uVar3 != 0x10);
  return;
}


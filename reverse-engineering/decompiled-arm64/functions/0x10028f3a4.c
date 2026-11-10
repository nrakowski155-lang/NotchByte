// rea decompile_all
// name: FUN_10028f3a4
// address: 0x10028f3a4
// body: available
// range: 0x10028f3a4-0x10028f56f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010028f508) */

ulong FUN_10028f3a4(long param_1,long param_2,ulong param_3,ulong param_4)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long unaff_x21;
  ulong unaff_x23;
  
  FUN_100291870();
  if (unaff_x21 != 0) {
    return unaff_x23;
  }
  if ((param_1 == 0x5649525020415352) && (param_2 == -0x10a6bab4dfbaabbf)) {
LAB_10028f41c:
    FUN_10008645c(param_3,param_4);
    uVar2 = param_3;
    FUN_100285b70(param_3,param_4);
    _swift_bridgeObjectRelease(param_2);
    FUN_1000863a4(param_3,param_4);
    return uVar2;
  }
  bVar1 = Swift::_stringCompareWithSmolCheck
                    ((_StringGuts)0x5649525020415352,(_StringGuts)0xef59454b20455441,
                     (_StringComparisonResult)(__int8)param_1);
  if (bVar1) goto LAB_10028f41c;
  if ((param_1 != 0x2045544156495250) || (param_2 != -0x14ffffffffa6bab5)) {
    bVar1 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)0x2045544156495250,(_StringGuts)0xeb0000000059454b,
                       (_StringComparisonResult)(__int8)param_1);
    uVar2 = (ulong)bVar1;
    if (!bVar1) goto LAB_10028f4b8;
  }
  uVar2 = param_3;
  uVar4 = param_4;
  FUN_10028d904(param_3);
  if (uVar4 >> 0x3c < 0xf) {
    FUN_10008645c();
    uVar3 = uVar2;
    FUN_100285b70(uVar2,uVar4);
    _swift_bridgeObjectRelease(param_2);
    FUN_1000863a4(param_3,param_4);
    FUN_1000b5038(uVar2,uVar4);
    return uVar3;
  }
LAB_10028f4b8:
  FUN_1002901c4();
  _swift_allocError(&DAT_100720d98,uVar2,0,0);
  _swift_willThrow();
  _swift_bridgeObjectRelease(param_2);
  FUN_1000863a4(param_3,param_4);
  return 0;
}


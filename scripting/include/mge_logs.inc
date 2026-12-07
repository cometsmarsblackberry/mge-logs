#if defined _mge_logs_included
 #endinput
#endif
#define _mge_logs_included

/**
 * Called when a match log has been uploaded and the upload site has returned
 * its URL.
 *
 * Uploads that fail are retried later, so this can be called long after the
 * match ended, and for a match from before the plugin was last loaded.
 *
 * @param matchId       Match ID the log was uploaded under (the meta_data matchid).
 * @param url           URL of the uploaded log, as returned by the upload site.
 */
forward void MGELogs_OnLogUploaded(const char[] matchId, const char[] url);

public SharedPlugin __pl_mge_logs =
{
	name = "mge_logs",
	file = "mge_logs.smx",
#if defined REQUIRE_PLUGIN
	required = 1,
#else
	required = 0,
#endif
};
